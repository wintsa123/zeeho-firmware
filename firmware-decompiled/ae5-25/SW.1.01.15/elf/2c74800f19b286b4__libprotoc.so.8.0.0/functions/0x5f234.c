// 功能：实现 GenerateMergingCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateMergingCode、PrintNestedBuilderCondition、isEmpty、ensure$capitalized_name$IsMutable、addAll，使用字符串 "if (!other.$name$_.isEmpty()) { if ($name$_…"，根据条件分支处…
// 名称：GenerateMergingCode
// 地址：0x5f234
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateMergingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateMergingCode
          (RepeatedMessageFieldGenerator *this,Printer *param_1)

{
  PrintNestedBuilderCondition
            ((Printer *)this,(char *)param_1,
             "if (!other.$name$_.isEmpty()) {\n  if ($name$_.isEmpty()) {\n    $name$_ = other.$name$_;\n    $clear_mutable_bit_builder$;\n  } else {\n    ensure$capitalized_name$IsMutable();\n    $name$_.addAll(other.$name$_);\n  }\n  $on_changed$\n}\n"
            );
  return;
}
