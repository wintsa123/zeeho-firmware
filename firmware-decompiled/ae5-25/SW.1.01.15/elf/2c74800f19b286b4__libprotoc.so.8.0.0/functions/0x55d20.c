// 功能：构造 EnumFieldGenerator 对象。
// 名称：EnumFieldGenerator
// 地址：0x55d20
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumFieldGenerator::EnumFieldGenerator(google::protobuf::FieldDescriptor
   const*, int, int) */

EnumFieldGenerator * __thiscall
google::protobuf::compiler::java::EnumFieldGenerator::EnumFieldGenerator
          (EnumFieldGenerator *this,FieldDescriptor *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x20) = param_2;
  *(int *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__EnumFieldGenerator_000a0b38;
  *(FieldDescriptor **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(EnumFieldGenerator **)(this + 0x14) = this + 0xc;
  *(EnumFieldGenerator **)(this + 0x18) = this + 0xc;
  FUN_00053ffc(param_1,param_2,param_3,this + 8,param_3);
  return this;
}
