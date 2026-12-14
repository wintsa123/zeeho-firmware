// 功能：实现 GenerateNamespaceClosers：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::FileGenerator::GenerateNamespaceClosers、google::protobuf::io::Printer::Print，使用字符串 "} // namespace $part$ "，并访问全局量 DAT_00073dfc，根据条件分支处理。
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
