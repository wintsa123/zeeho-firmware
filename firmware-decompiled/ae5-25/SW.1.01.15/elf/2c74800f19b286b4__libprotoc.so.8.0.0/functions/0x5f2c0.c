// 功能：实现 GenerateBuilderMembers：处理相关业务逻辑；调用 google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuilderMembers、google::protobuf::io::Printer::Print、WriteFieldDocComment、PrintNestedBuilderFunction、get$capitalized_name$List，使用字符串 "$deprecation$…
// 名称：GenerateBuilderMembers
// 地址：0x5f2c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuilderMembers(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuilderMembers
          (RepeatedMessageFieldGenerator *this,Printer *param_1)

{
  FieldDescriptor *pFVar1;
  RepeatedMessageFieldGenerator *pRVar2;

  pRVar2 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  pFVar1 = *(FieldDescriptor **)(this + 4);
  if (*(int *)(*(int *)(*(int *)(*(int *)(pFVar1 + 0x24) + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
    pFVar1 = *(FieldDescriptor **)(this + 4);
  }
  WriteFieldDocComment(param_1,pFVar1);
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public java.util.List<$type$> get$capitalized_name$List()",
             "return java.util.Collections.unmodifiableList($name$_);\n",
             "return $name$Builder_.getMessageList();\n",(char *)0x0);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public int get$capitalized_name$Count()",
             "return $name$_.size();\n","return $name$Builder_.getCount();\n",(char *)0x0);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public $type$ get$capitalized_name$(int index)",
             "return $name$_.get(index);\n","return $name$Builder_.getMessage(index);\n",(char *)0x0
            );
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder set$capitalized_name$(\n    int index, $type$ value)",
             "if (value == null) {\n  throw new NullPointerException();\n}\nensure$capitalized_name$IsMutable();\n$name$_.set(index, value);\n$on_changed$\n"
             ,"$name$Builder_.setMessage(index, value);\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder set$capitalized_name$(\n    int index, $type$.Builder builderForValue)"
             ,
             "ensure$capitalized_name$IsMutable();\n$name$_.set(index, builderForValue.build());\n$on_changed$\n"
             ,"$name$Builder_.setMessage(index, builderForValue.build());\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public Builder add$capitalized_name$($type$ value)",
             "if (value == null) {\n  throw new NullPointerException();\n}\nensure$capitalized_name$IsMutable();\n$name$_.add(value);\n$on_changed$\n"
             ,"$name$Builder_.addMessage(value);\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder add$capitalized_name$(\n    int index, $type$ value)",
             "if (value == null) {\n  throw new NullPointerException();\n}\nensure$capitalized_name$IsMutable();\n$name$_.add(index, value);\n$on_changed$\n"
             ,"$name$Builder_.addMessage(index, value);\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder add$capitalized_name$(\n    $type$.Builder builderForValue)"
             ,
             "ensure$capitalized_name$IsMutable();\n$name$_.add(builderForValue.build());\n$on_changed$\n"
             ,"$name$Builder_.addMessage(builderForValue.build());\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder add$capitalized_name$(\n    int index, $type$.Builder builderForValue)"
             ,
             "ensure$capitalized_name$IsMutable();\n$name$_.add(index, builderForValue.build());\n$on_changed$\n"
             ,"$name$Builder_.addMessage(index, builderForValue.build());\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,
             "$deprecation$public Builder addAll$capitalized_name$(\n    java.lang.Iterable<? extends $type$> values)"
             ,"ensure$capitalized_name$IsMutable();\nsuper.addAll(values, $name$_);\n$on_changed$\n"
             ,"$name$Builder_.addAllMessages(values);\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public Builder clear$capitalized_name$()",
             "$name$_ = java.util.Collections.emptyList();\n$clear_mutable_bit_builder$;\n$on_changed$\n"
             ,"$name$Builder_.clear();\n","return this;\n");
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  PrintNestedBuilderFunction
            (this,param_1,"$deprecation$public Builder remove$capitalized_name$(int index)",
             "ensure$capitalized_name$IsMutable();\n$name$_.remove(index);\n$on_changed$\n",
             "$name$Builder_.remove(index);\n","return this;\n");
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(FieldDescriptor **)(this + 4) + 0x24) + 8) + 0x44) +
              0x28) == 3) {
    return;
  }
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  WriteFieldDocComment(param_1,*(FieldDescriptor **)(this + 4));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar2);
  return;
}
