// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent 的调用。
// 名称：GenerateByteSize
// 地址：0x4f27c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateByteSize(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateByteSize
          (RepeatedPrimitiveFieldGenerator *this,Printer *param_1)

{
  int iVar1;
  RepeatedPrimitiveFieldGenerator *pRVar2;

  pRVar2 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  google::protobuf::io::Printer::Indent();
  iVar1 = FUN_0004ef4c(*(undefined4 *)(*(int *)(this + 4) + 0x18));
  if (iVar1 == -1) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  }
  if (*(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24) == '\0') {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
