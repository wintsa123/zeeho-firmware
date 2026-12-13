// 功能：构造 StringFieldGenerator 对象。
// 名称：StringFieldGenerator
// 地址：0x52a10
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StringFieldGenerator::StringFieldGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

StringFieldGenerator * __thiscall
google::protobuf::compiler::cpp::StringFieldGenerator::StringFieldGenerator
          (StringFieldGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  *(FieldDescriptor **)(this + 4) = param_1;
  *(StringFieldGenerator **)(this + 0x14) = this + 0xc;
  *(undefined ***)this = &PTR__StringFieldGenerator_000a0a80;
  *(StringFieldGenerator **)(this + 0x18) = this + 0xc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  FUN_00052340(param_1,this + 8);
  return this;
}
