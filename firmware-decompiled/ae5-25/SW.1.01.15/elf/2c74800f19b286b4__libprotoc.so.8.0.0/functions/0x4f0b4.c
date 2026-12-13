// 功能：将调用转交给 google::protobuf::io::Printer::Print。
// 名称：GenerateClearingCode
// 地址：0x4f0b4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateClearingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateClearingCode
          (RepeatedPrimitiveFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
