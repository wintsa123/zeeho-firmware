// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent 的调用。
// 名称：GenerateCopyFrom
// 地址：0x4a5e8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateCopyFrom(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateCopyFrom
          (MessageGenerator *this,Printer *param_1)

{
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "void $classname$::CopyFrom(const ::google::protobuf::Message& from) {\n",
               (string *)0x71bec);
    google::protobuf::io::Printer::Indent();
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,"void $classname$::CopyFrom(const $classname$& from) {\n",
             (string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
