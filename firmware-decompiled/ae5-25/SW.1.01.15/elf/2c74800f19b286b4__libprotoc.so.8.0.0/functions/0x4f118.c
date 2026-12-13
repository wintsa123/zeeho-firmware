// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateByteSize
// 地址：0x4f118
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateByteSize(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateByteSize
          (PrimitiveFieldGenerator *this,Printer *param_1)

{
  FUN_0004ef4c(*(undefined4 *)(*(int *)(this + 4) + 0x18));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
