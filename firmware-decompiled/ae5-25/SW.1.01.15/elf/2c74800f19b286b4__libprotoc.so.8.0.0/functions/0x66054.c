// 功能：实现 GenerateSerializedSizeCode：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::java::RepeatedStringFieldGenerator::GenerateSerializedSizeCode、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、google::protobuf::io::Printer::Outdent，根据…
// 名称：GenerateSerializedSizeCode
// 地址：0x66054
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedStringFieldGenerator::GenerateSerializedSizeCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedStringFieldGenerator::GenerateSerializedSizeCode
          (RepeatedStringFieldGenerator *this,Printer *param_1)

{
  char cVar1;
  RepeatedStringFieldGenerator *pRVar2;

  pRVar2 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24) == '\0') {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
    cVar1 = *(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
    cVar1 = *(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24);
  }
  if (cVar1 != '\0') {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
