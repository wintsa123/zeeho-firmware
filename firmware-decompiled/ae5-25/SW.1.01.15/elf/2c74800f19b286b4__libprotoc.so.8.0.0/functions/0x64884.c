// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent 的调用。
// 名称：GenerateNewReflectiveBlockingServiceMethod
// 地址：0x64884
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveBlockingServiceMethod(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveBlockingServiceMethod
          (ServiceGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  GenerateGetDescriptorForType(this,param_1);
  GenerateCallBlockingMethod(this,param_1);
  GenerateGetPrototype(this,0,param_1);
  GenerateGetPrototype(this,1,param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
