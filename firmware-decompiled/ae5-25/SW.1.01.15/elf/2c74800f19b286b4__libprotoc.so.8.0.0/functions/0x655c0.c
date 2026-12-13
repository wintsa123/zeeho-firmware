// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent 的调用。
// 名称：GenerateInterface
// 地址：0x655c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateInterface(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateInterface
          (ServiceGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  GenerateAbstractMethods((Printer *)this);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
