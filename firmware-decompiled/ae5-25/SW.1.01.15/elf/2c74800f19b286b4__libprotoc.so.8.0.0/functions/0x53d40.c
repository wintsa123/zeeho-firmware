// 功能：实现 GenerateParsingCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::EnumFieldGenerator::GenerateParsingCode、google::protobuf::io::Printer::Print，根据条件分支处理，返回处理结果。
// 名称：GenerateParsingCode
// 地址：0x53d40
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumFieldGenerator::GenerateParsingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::EnumFieldGenerator::GenerateParsingCode
          (EnumFieldGenerator *this,Printer *param_1)

{
  EnumFieldGenerator *pEVar1;

  pEVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x24) + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pEVar1);
  return;
}
