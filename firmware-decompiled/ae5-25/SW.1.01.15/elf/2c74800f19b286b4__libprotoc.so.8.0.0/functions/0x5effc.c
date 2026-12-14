// 功能：实现 GenerateBuilderMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuilderMembers、google::protobuf::io::Printer::Print、WriteFieldDocComment、PrintNestedBuilderFunction、get$capitalized_name$，使用字符串 "$deprecation$public $type…
// 名称：GenerateBuilderMembers
// 地址：0x5effc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuilderMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuilderMembers
          (MessageFieldGenerator *this,Printer *param_1)

{
  FieldDescriptor *pFVar1;
  MessageFieldGenerator *pMVar2;

  pMVar2 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  pFVar1 = *(FieldDescriptor **)(this + 4);
  if (*(int *)(*(int *)(*(int *)(*(int *)(pFVar1 + 0x24) + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
    pFVar1 = *(FieldDescriptor **)(this + 4);
  }
  WriteFieldDocComment(param_1,pFVar1);
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public $type$ get$capitalized_name$()","return $name$_;\n",
             "return $name$Builder_.getMessage();\n",(char *)0x0);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public Builder set$capitalized_name$($type$ value)",
             "if (value == null) {\n  throw new NullPointerException();\n}\n$name$_ = value;\n$on_changed$\n"
             ,"$name$Builder_.setMessage(value);\n","$set_has_field_bit_builder$;\nreturn this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder set$capitalized_name$(\n    $type$.Builder builderForValue)"
             ,"$name$_ = builderForValue.build();\n$on_changed$\n",
             "$name$Builder_.setMessage(builderForValue.build());\n",
             "$set_has_field_bit_builder$;\nreturn this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public Builder merge$capitalized_name$($type$ value)",
             "if ($get_has_field_bit_builder$ &&\n    $name$_ != $type$.getDefaultInstance()) {\n  $name$_ =\n    $type$.newBuilder($name$_).mergeFrom(value).buildPartial();\n} else {\n  $name$_ = value;\n}\n$on_changed$\n"
             ,"$name$Builder_.mergeFrom(value);\n","$set_has_field_bit_builder$;\nreturn this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public Builder clear$capitalized_name$()",
             "$name$_ = $type$.getDefaultInstance();\n$on_changed$\n","$name$Builder_.clear();\n",
             "$clear_has_field_bit_builder$;\nreturn this;\n");
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(FieldDescriptor **)(this + 4) + 0x24) + 8) + 0x44) +
              0x28) == 3) {
    return;
  }
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pMVar2);
  return;
}
