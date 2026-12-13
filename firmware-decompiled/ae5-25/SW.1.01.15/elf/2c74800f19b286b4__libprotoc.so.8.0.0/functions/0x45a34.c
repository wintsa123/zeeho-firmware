// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateNamespaceClosers
// 地址：0x45a34
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FileGenerator::GenerateNamespaceClosers(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::FileGenerator::GenerateNamespaceClosers
          (FileGenerator *this,Printer *param_1)

{
  int iVar1;
  bool bVar2;

  if (*(int *)(this + 0x14) != *(int *)(this + 0x18)) {
    google::protobuf::io::Printer::Print((char *)param_1);
    iVar1 = (*(int *)(this + 0x18) - *(int *)(this + 0x14) >> 3) * -0x55555555 + -1;
    if (-1 < iVar1) {
      do {
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"}  // namespace $part$\n",(string *)&DAT_00073dfc);
        bVar2 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar2);
    }
  }
  return;
}
