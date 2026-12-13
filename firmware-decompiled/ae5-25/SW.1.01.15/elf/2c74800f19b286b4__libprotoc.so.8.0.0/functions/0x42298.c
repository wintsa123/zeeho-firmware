// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateMergeFromCodedStream
// 地址：0x42298
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumFieldGenerator::GenerateMergeFromCodedStream(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::EnumFieldGenerator::GenerateMergeFromCodedStream
          (EnumFieldGenerator *this,Printer *param_1)

{
  EnumFieldGenerator *pEVar1;

  pEVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  if (*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x10) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  return;
}
