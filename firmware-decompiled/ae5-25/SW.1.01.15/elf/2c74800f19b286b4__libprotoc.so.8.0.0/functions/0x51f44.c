// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateInlineAccessorDefinitions
// 地址：0x51f44
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StringFieldGenerator::GenerateInlineAccessorDefinitions(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::StringFieldGenerator::GenerateInlineAccessorDefinitions
          (StringFieldGenerator *this,Printer *param_1)

{
  StringFieldGenerator *pSVar1;

  pSVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  if (*(int *)(*(int *)(*(int *)(this + 4) + 0x40) + 4) == 0) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  return;
}
