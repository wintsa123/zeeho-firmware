// 功能：实现 GenerateInlineAccessorDefinitions：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateInlineAccessorDefinitions、google::protobuf::io::Printer::Print，返回处理结果。
// 名称：GenerateInlineAccessorDefinitions
// 地址：0x4f088
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateInlineAccessorDefinitions(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateInlineAccessorDefinitions
          (RepeatedPrimitiveFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
