// 功能：析构 StringOutputStream 对象。
// 名称：~StringOutputStream
// 地址：0x23630
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::StringOutputStream::~StringOutputStream() */

StringOutputStream * __thiscall
google::protobuf::io::StringOutputStream::~StringOutputStream(StringOutputStream *this)

{
  *(undefined ***)this = &PTR__StringOutputStream_00036e6c;
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
