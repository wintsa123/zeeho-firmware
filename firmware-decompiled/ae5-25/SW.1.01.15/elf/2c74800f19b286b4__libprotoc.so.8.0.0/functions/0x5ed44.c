// 功能：实现 GenerateInterfaceMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageFieldGenerator::GenerateInterfaceMembers、WriteFieldDocComment、google::protobuf::io::Printer::Print，根据条件分支处理，返回处理结果。
// 名称：GenerateInterfaceMembers
// 地址：0x5ed44
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::GenerateInterfaceMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::GenerateInterfaceMembers
          (MessageFieldGenerator *this,Printer *param_1)

{
  MessageFieldGenerator *pMVar1;

  pMVar1 = this + 8;
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar1);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar1);
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(FieldDescriptor **)(this + 4) + 0x24) + 8) + 0x44) +
              0x28) == 3) {
    return;
  }
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar1);
  return;
}
