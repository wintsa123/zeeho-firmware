// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、GetType 的调用。
// 名称：GenerateParsingCode
// 地址：0x5ec98
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateParsingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateParsingCode
          (RepeatedMessageFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  GetType(*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
