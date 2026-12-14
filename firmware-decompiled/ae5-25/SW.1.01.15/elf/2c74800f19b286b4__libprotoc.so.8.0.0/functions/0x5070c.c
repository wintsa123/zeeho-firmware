// 功能：实现 GenerateStubDefinition：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateStubDefinition、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、GenerateMethodSignatures、google::protobuf::io::Printer::Outdent，返回处理结果。
// 名称：GenerateStubDefinition
// 地址：0x5070c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateStubDefinition(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::GenerateStubDefinition
          (ServiceGenerator *this,Printer *param_1)

{
  ServiceGenerator *pSVar1;

  pSVar1 = this + 4;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  GenerateMethodSignatures(this,1,param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  return;
}
