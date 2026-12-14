// 功能：实现 MakeGenerator：处理相关业务逻辑；调用 google::protobuf::compiler::java::FieldGeneratorMap::MakeGenerator、GetJavaType、operator_new、RepeatedEnumFieldGenerator::RepeatedEnumFieldGenerator、RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator，根据条件分支处理，读写参数对象字段，返回…
// 名称：MakeGenerator
// 地址：0x579cc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldGeneratorMap::MakeGenerator(google::protobuf::FieldDescriptor
   const*, int, int) */

PrimitiveFieldGenerator *
google::protobuf::compiler::java::FieldGeneratorMap::MakeGenerator
          (FieldDescriptor *param_1,int param_2,int param_3)

{
  int iVar1;
  PrimitiveFieldGenerator *this;
  RepeatedPrimitiveFieldGenerator *this_00;
  StringFieldGenerator *this_01;
  MessageFieldGenerator *this_02;
  EnumFieldGenerator *this_03;

  if (*(int *)(param_1 + 0x1c) == 3) {
    iVar1 = GetJavaType(param_1);
    if (iVar1 == 7) {
      this_00 = operator_new(0x28);
      RepeatedEnumFieldGenerator::RepeatedEnumFieldGenerator
                ((RepeatedEnumFieldGenerator *)this_00,param_1,param_2,param_3);
    }
    else if (iVar1 == 8) {
      this_00 = operator_new(0x28);
      RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator
                ((RepeatedMessageFieldGenerator *)this_00,param_1,param_2,param_3);
    }
    else if (iVar1 == 5) {
      this_00 = operator_new(0x28);
      RepeatedStringFieldGenerator::RepeatedStringFieldGenerator
                ((RepeatedStringFieldGenerator *)this_00,param_1,param_2,param_3);
    }
    else {
      this_00 = operator_new(0x28);
      RepeatedPrimitiveFieldGenerator::RepeatedPrimitiveFieldGenerator
                (this_00,param_1,param_2,param_3);
    }
    return (PrimitiveFieldGenerator *)this_00;
  }
  iVar1 = GetJavaType(param_1);
  if (iVar1 == 7) {
    this_03 = operator_new(0x28);
    EnumFieldGenerator::EnumFieldGenerator(this_03,param_1,param_2,param_3);
    return (PrimitiveFieldGenerator *)this_03;
  }
  if (iVar1 == 8) {
    this_02 = operator_new(0x28);
    MessageFieldGenerator::MessageFieldGenerator(this_02,param_1,param_2,param_3);
    return (PrimitiveFieldGenerator *)this_02;
  }
  if (iVar1 == 5) {
    this_01 = operator_new(0x28);
    StringFieldGenerator::StringFieldGenerator(this_01,param_1,param_2,param_3);
    return (PrimitiveFieldGenerator *)this_01;
  }
  this = operator_new(0x28);
  PrimitiveFieldGenerator::PrimitiveFieldGenerator(this,param_1,param_2,param_3);
  return this;
}
