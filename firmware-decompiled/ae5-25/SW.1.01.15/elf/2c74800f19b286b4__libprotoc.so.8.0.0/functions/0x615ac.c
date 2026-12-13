// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、WriteFieldDocComment 的调用。
// 名称：GenerateBuilderMembers
// 地址：0x615ac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateBuilderMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateBuilderMembers
          (PrimitiveFieldGenerator *this,Printer *param_1)

{
  int iVar1;
  PrimitiveFieldGenerator *pPVar2;

  pPVar2 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  iVar1 = GetJavaType(*(FieldDescriptor **)(this + 4));
  if (iVar1 - 5U < 2) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar2);
  return;
}
