// 功能：实现 GenerateForwardDeclaration：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateForwardDeclaration、google::protobuf::io::Printer::Print，使用字符串 "class $classname$; "，根据条件分支处理，包含循环遍历。
// 名称：GenerateForwardDeclaration
// 地址：0x49a9c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateForwardDeclaration(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateForwardDeclaration
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;

  google::protobuf::io::Printer::Print((char *)param_1,"class $classname$;\n",(string *)0x71bec);
  if (0 < *(int *)(*(int *)this + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      GenerateForwardDeclaration(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar1),param_1);
    } while (iVar2 < *(int *)(*(int *)this + 0x20));
  }
  return;
}
