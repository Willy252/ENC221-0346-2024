class roommate:
    def __init__(self,name,age,student_id,course,college):
        self.name=name
        self.age=age
        self.student_id=student_id
        self.course=course
        self.college=college
    def describe_roommate(self):
        print("The description of my roommate is!!")
        print("Name-",self.name)
        print("Age-",self.age)
        print("Student_id",self.student_id)
        print("Course-",self.course)
        print("College-",self.college)
my_roommate=roommate(name="Moses koroso samuel",age=21,student_id="ENC222-057/2024",course="Geospatial information science",college="COETEC")     
my_roommate.describe_roommate()
