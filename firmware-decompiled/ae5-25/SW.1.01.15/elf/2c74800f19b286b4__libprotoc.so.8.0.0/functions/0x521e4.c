// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Outdent、google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateAccessorDeclarations
// 地址：0x521e4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedStringFieldGenerator::GenerateAccessorDeclarations(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedStringFieldGenerator::GenerateAccessorDeclarations
          (RepeatedStringFieldGenerator *this,Printer *param_1)

{
  if (*(int *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x20) != 0) {
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Indent();
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  if (*(int *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x20) == 0) {
    return;
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  return;
}
