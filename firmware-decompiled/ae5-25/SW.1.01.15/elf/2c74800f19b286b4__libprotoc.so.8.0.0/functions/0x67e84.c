// 功能：构造 RepeatedStringFieldGenerator 对象。
// 名称：RepeatedStringFieldGenerator
// 地址：0x67e84
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedStringFieldGenerator::RepeatedStringFieldGenerator(google::protobuf::FieldDescriptor
   const*, int, int) */

RepeatedStringFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedStringFieldGenerator::RepeatedStringFieldGenerator
          (RepeatedStringFieldGenerator *this,FieldDescriptor *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x20) = param_2;
  *(int *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__RepeatedStringFieldGenerator_000a0e68;
  *(FieldDescriptor **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(RepeatedStringFieldGenerator **)(this + 0x14) = this + 0xc;
  *(RepeatedStringFieldGenerator **)(this + 0x18) = this + 0xc;
  FUN_000661ec(param_1,param_2,param_3,this + 8,param_3);
  return this;
}
