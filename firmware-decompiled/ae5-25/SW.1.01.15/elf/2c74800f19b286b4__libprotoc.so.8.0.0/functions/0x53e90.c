// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent 的调用。
// 名称：GenerateParsingCodeFromPacked
// 地址：0x53e90
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateParsingCodeFromPacked(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateParsingCodeFromPacked
          (RepeatedEnumFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  google::protobuf::io::Printer::Indent();
  (**(code **)(*(int *)this + 0x2c))(this,param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
