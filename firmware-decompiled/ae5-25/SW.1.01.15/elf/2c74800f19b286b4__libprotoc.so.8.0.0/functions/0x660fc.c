// 功能：功能未能确认；可见将 6 写入 this 偏移 4 处的操作。
// 名称：GetBoxedType[abi:cxx11]
// 地址：0x660fc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedStringFieldGenerator::GetBoxedType[abi:cxx11]() const
    */

RepeatedStringFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedStringFieldGenerator::GetBoxedType_abi_cxx11_
          (RepeatedStringFieldGenerator *this)

{
  *(RepeatedStringFieldGenerator **)this = this + 8;
  *(undefined4 *)(this + 4) = 6;
  *(undefined4 *)(this + 8) = 0x69727453;
  *(undefined2 *)(this + 0xc) = 0x676e;
  this[0xe] = (RepeatedStringFieldGenerator)0x0;
  return this;
}
