// 功能：功能未能确认；可见对 PrintNestedBuilderCondition 的调用。
// 名称：GenerateBuildingCode
// 地址：0x5f248
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuildingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuildingCode
          (RepeatedMessageFieldGenerator *this,Printer *param_1)

{
  PrintNestedBuilderCondition
            ((Printer *)this,(char *)param_1,
             "if ($get_mutable_bit_builder$) {\n  $name$_ = java.util.Collections.unmodifiableList($name$_);\n  $clear_mutable_bit_builder$;\n}\nresult.$name$_ = $name$_;\n"
            );
  return;
}
