// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、GenerateForwardDeclaration 的调用。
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
