// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent 的调用。
// 名称：GenerateSerializeWithCachedSizes
// 地址：0x4c530
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizes(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizes
          (MessageGenerator *this,Printer *param_1)

{
  if (*(char *)(*(int *)(*(int *)this + 0x10) + 0x30) == '\0') {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "void $classname$::SerializeWithCachedSizes(\n    ::google::protobuf::io::CodedOutputStream* output) const {\n"
               ,(string *)0x71bec);
    google::protobuf::io::Printer::Indent();
    GenerateSerializeWithCachedSizesBody(this,param_1,false);
    google::protobuf::io::Printer::Outdent();
  }
  else {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "void $classname$::SerializeWithCachedSizes(\n    ::google::protobuf::io::CodedOutputStream* output) const {\n  _extensions_.SerializeMessageSetWithCachedSizes(output);\n"
               ,(string *)0x71bec);
    if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
