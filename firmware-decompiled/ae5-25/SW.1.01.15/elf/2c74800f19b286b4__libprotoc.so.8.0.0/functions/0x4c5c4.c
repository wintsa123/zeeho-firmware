// 功能：实现 GenerateSerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizesToArray、google::protobuf::io::Printer::Print、$classname$::SerializeWithCachedSizesToArray、google::protobuf::io::Prin…
// 名称：GenerateSerializeWithCachedSizesToArray
// 地址：0x4c5c4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizesToArray(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeWithCachedSizesToArray
          (MessageGenerator *this,Printer *param_1)

{
  if (*(char *)(*(int *)(*(int *)this + 0x10) + 0x30) == '\0') {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "::google::protobuf::uint8* $classname$::SerializeWithCachedSizesToArray(\n    ::google::protobuf::uint8* target) const {\n"
               ,(string *)0x71bec);
    google::protobuf::io::Printer::Indent();
    GenerateSerializeWithCachedSizesBody(this,param_1,true);
    google::protobuf::io::Printer::Outdent();
  }
  else {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "::google::protobuf::uint8* $classname$::SerializeWithCachedSizesToArray(\n    ::google::protobuf::uint8* target) const {\n  target =\n      _extensions_.SerializeMessageSetWithCachedSizesToArray(target);\n"
               ,(string *)0x71bec);
    if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
