// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateNamespaceOpeners
// 地址：0x459c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FileGenerator::GenerateNamespaceOpeners(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::FileGenerator::GenerateNamespaceOpeners
          (FileGenerator *this,Printer *param_1)

{
  uint uVar1;

  if (*(int *)(this + 0x14) == *(int *)(this + 0x18)) {
    return;
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(this + 0x14) != *(int *)(this + 0x18)) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      google::protobuf::io::Printer::Print
                ((char *)param_1,"namespace $part$ {\n",(string *)&DAT_00073dfc);
    } while (uVar1 < (uint)((*(int *)(this + 0x18) - *(int *)(this + 0x14) >> 3) * -0x55555555));
  }
  return;
}
