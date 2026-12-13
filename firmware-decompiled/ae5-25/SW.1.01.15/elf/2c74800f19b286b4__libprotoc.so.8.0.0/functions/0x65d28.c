// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateHashCode
// 地址：0x65d28
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::StringFieldGenerator::GenerateHashCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::StringFieldGenerator::GenerateHashCode
          (StringFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
