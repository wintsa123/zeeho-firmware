// 功能：构造 PrimitiveFieldGenerator 对象。
// 名称：PrimitiveFieldGenerator
// 地址：0x639b8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::PrimitiveFieldGenerator::PrimitiveFieldGenerator(google::protobuf::FieldDescriptor
   const*, int, int) */

PrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::java::PrimitiveFieldGenerator::PrimitiveFieldGenerator
          (PrimitiveFieldGenerator *this,FieldDescriptor *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x20) = param_2;
  *(int *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__PrimitiveFieldGenerator_000a0d48;
  *(FieldDescriptor **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(PrimitiveFieldGenerator **)(this + 0x14) = this + 0xc;
  *(PrimitiveFieldGenerator **)(this + 0x18) = this + 0xc;
  FUN_00061dc0(param_1,param_2,param_3,this + 8,param_3);
  return this;
}
