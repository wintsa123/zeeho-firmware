// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateParsingCode
// 地址：0x53da0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateParsingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedEnumFieldGenerator::GenerateParsingCode
          (RepeatedEnumFieldGenerator *this,Printer *param_1)

{
  RepeatedEnumFieldGenerator *pRVar1;

  pRVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x24) + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  return;
}
