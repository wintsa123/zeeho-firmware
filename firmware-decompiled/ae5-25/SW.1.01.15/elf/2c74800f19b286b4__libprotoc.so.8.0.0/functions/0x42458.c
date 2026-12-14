// 功能：实现 GenerateByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::GenerateByteSize、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、google::protobuf::io::Printer::Outdent，根据条件分支处理，返回处理结果。
// 名称：GenerateByteSize
// 地址：0x42458
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::GenerateByteSize(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::GenerateByteSize
          (RepeatedEnumFieldGenerator *this,Printer *param_1)

{
  RepeatedEnumFieldGenerator *pRVar1;

  pRVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  if (*(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24) == '\0') {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
