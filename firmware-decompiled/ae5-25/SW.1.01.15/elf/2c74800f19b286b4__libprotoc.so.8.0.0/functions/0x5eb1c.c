// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、GetType 的调用。
// 名称：GenerateParsingCode
// 地址：0x5eb1c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::GenerateParsingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::GenerateParsingCode
          (MessageFieldGenerator *this,Printer *param_1)

{
  int iVar1;
  MessageFieldGenerator *pMVar2;

  pMVar2 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  iVar1 = GetType(*(FieldDescriptor **)(this + 4));
  if (iVar1 == 10) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  return;
}
