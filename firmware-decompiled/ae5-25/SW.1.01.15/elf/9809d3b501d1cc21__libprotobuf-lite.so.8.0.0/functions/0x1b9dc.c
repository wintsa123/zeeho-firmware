// 功能：析构 FatalException 对象。
// 名称：~FatalException
// 地址：0x1b9dc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FatalException::~FatalException() */

FatalException * __thiscall google::protobuf::FatalException::~FatalException(FatalException *this)

{
  *(undefined ***)this = &PTR__FatalException_00036ce0;
  if (*(FatalException **)(this + 0xc) != this + 0x14) {
    operator_delete(*(FatalException **)(this + 0xc));
  }
  std::exception::~exception((exception *)this);
  return this;
}
