// 功能：析构 ArrayOutputStream 对象。
// 名称：~ArrayOutputStream
// 地址：0x235fc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayOutputStream::~ArrayOutputStream() */

ArrayOutputStream * __thiscall
google::protobuf::io::ArrayOutputStream::~ArrayOutputStream(ArrayOutputStream *this)

{
  *(undefined ***)this = &PTR__ArrayOutputStream_00036e50;
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
