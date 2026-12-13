// 功能：构造 RepeatedMessageFieldGenerator 对象。
// 名称：RepeatedMessageFieldGenerator
// 地址：0x4eefc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

RepeatedMessageFieldGenerator * __thiscall
google::protobuf::compiler::cpp::RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator
          (RepeatedMessageFieldGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  *(FieldDescriptor **)(this + 4) = param_1;
  *(RepeatedMessageFieldGenerator **)(this + 0x14) = this + 0xc;
  *(undefined ***)this = &PTR__RepeatedMessageFieldGenerator_000a0960;
  *(RepeatedMessageFieldGenerator **)(this + 0x18) = this + 0xc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_0004ea8c(param_1,this + 8);
  return this;
}
