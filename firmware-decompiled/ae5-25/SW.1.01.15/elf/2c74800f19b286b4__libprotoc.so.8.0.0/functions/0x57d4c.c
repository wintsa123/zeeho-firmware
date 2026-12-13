// 功能：析构 scoped_array 对象。
// 名称：~scoped_array
// 地址：0x57d4c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::scoped_array<google::protobuf::internal::scoped_ptr<google::protobuf::compiler::java::FieldGenerator>
   >::~scoped_array() */

scoped_array<google::protobuf::internal::scoped_ptr<google::protobuf::compiler::java::FieldGenerator>>
* __thiscall
google::protobuf::internal::
scoped_array<google::protobuf::internal::scoped_ptr<google::protobuf::compiler::java::FieldGenerator>>
::~scoped_array(scoped_array<google::protobuf::internal::scoped_ptr<google::protobuf::compiler::java::FieldGenerator>>
                *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    iVar1 = piVar2[-1];
    piVar5 = piVar2 + iVar1;
    if (piVar2 != piVar5) {
      do {
        piVar4 = piVar5;
        piVar5 = piVar4 + -1;
        piVar3 = (int *)*piVar5;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
          piVar2 = *(int **)this;
        }
      } while (piVar2 != piVar5);
      iVar1 = piVar4[-2];
    }
    operator_delete__(piVar5 + -2,(iVar1 + 2) * 4);
  }
  return this;
}
