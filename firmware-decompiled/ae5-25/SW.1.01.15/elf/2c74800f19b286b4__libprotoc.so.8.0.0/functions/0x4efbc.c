// 功能：将调用转交给 google::protobuf::io::Printer::Print。
// 名称：GenerateAccessorDeclarations
// 地址：0x4efbc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateAccessorDeclarations(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateAccessorDeclarations
          (PrimitiveFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
