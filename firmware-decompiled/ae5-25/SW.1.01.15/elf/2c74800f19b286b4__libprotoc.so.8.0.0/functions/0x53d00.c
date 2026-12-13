// 功能：将调用转交给 google::protobuf::io::Printer::Print。
// 名称：GenerateHashCode
// 地址：0x53d00
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateHashCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateHashCode
          (RepeatedEnumFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
