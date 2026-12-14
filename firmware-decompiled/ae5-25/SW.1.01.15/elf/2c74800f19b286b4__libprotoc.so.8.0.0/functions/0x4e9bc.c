// 功能：实现 GenerateInlineAccessorDefinitions：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageFieldGenerator::GenerateInlineAccessorDefinitions、google::protobuf::io::Printer::Print、PrintHandlingOptionalStaticInitializers、default_instance，使用字符串 "return $name$_ !=…
// 名称：GenerateInlineAccessorDefinitions
// 地址：0x4e9bc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageFieldGenerator::GenerateInlineAccessorDefinitions(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::MessageFieldGenerator::GenerateInlineAccessorDefinitions
          (MessageFieldGenerator *this,Printer *param_1)

{
  map *pmVar1;

  pmVar1 = (map *)(this + 8);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pmVar1);
  PrintHandlingOptionalStaticInitializers
            (pmVar1,*(FileDescriptor **)(*(int *)(this + 4) + 0x10),param_1,
             "  return $name$_ != NULL ? *$name$_ : *default_instance_->$name$_;\n",
             "  return $name$_ != NULL ? *$name$_ : *default_instance().$name$_;\n");
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pmVar1);
  return;
}
