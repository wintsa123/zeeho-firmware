// 功能：功能未能确认；可见对 google::protobuf::io::Printer::Print、PrintNestedBuilderCondition 的调用。
// 名称：GenerateBuildingCode
// 地址：0x5ef64
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuildingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::GenerateBuildingCode
          (MessageFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  PrintNestedBuilderCondition((Printer *)this,(char *)param_1,"result.$name$_ = $name$_;\n");
  return;
}
