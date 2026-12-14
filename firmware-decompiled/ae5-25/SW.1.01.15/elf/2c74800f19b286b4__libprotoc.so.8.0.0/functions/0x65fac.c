// 功能：实现 GenerateMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::RepeatedStringFieldGenerator::GenerateMembers、google::protobuf::io::Printer::Print、WriteFieldDocComment，根据条件分支处理，返回处理结果。
// 名称：GenerateMembers
// 地址：0x65fac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedStringFieldGenerator::GenerateMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedStringFieldGenerator::GenerateMembers
          (RepeatedStringFieldGenerator *this,Printer *param_1)

{
  RepeatedStringFieldGenerator *pRVar1;

  pRVar1 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  if ((*(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24) == '\0') ||
     (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x24) + 8) + 0x44) + 0x28) == 2)) {
    return;
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  return;
}
