// 功能：实现 GenerateNamespaceOpeners：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::FileGenerator::GenerateNamespaceOpeners、google::protobuf::io::Printer::Print，使用字符串 "namespace $part$ { "，并访问全局量 DAT_00073dfc，根据条件分支处理。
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
