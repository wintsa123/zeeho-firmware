// 功能：实现 GenerateAccessorDeclarations：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::GenerateAccessorDeclarations、google::protobuf::io::Printer::Print，返回处理结果。
// 名称：GenerateAccessorDeclarations
// 地址：0x421d8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::GenerateAccessorDeclarations(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::GenerateAccessorDeclarations
          (RepeatedEnumFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
