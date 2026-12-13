// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateShutdownCode
// 地址：0x52004
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StringFieldGenerator::GenerateShutdownCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::StringFieldGenerator::GenerateShutdownCode
          (StringFieldGenerator *this,Printer *param_1)

{
  if (*(int *)(*(int *)(*(int *)(this + 4) + 0x40) + 4) == 0) {
    return;
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
