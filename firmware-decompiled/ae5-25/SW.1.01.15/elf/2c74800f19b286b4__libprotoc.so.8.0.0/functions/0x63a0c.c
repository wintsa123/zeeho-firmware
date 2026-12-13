// 功能：构造 RepeatedPrimitiveFieldGenerator 对象。
// 名称：RepeatedPrimitiveFieldGenerator
// 地址：0x63a0c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::RepeatedPrimitiveFieldGenerator(google::protobuf::FieldDescriptor
   const*, int, int) */

RepeatedPrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::RepeatedPrimitiveFieldGenerator
          (RepeatedPrimitiveFieldGenerator *this,FieldDescriptor *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x20) = param_2;
  *(int *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__RepeatedPrimitiveFieldGenerator_000a0da0;
  *(FieldDescriptor **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(RepeatedPrimitiveFieldGenerator **)(this + 0x14) = this + 0xc;
  *(RepeatedPrimitiveFieldGenerator **)(this + 0x18) = this + 0xc;
  FUN_00061dc0(param_1,param_2,param_3,this + 8,param_3);
  return this;
}
