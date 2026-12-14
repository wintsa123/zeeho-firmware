// 功能：实现 GenerateCopyFrom：复制、移动或整理数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateCopyFrom、google::protobuf::io::Printer::Print、$classname$::CopyFrom、google::protobuf::io::Printer::Indent、google::protobuf::io::Printer::Outdent，使用字符串 "void $classn…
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
