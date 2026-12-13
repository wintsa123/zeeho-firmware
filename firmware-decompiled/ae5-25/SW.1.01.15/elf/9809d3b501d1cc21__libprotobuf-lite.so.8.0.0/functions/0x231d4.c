// 功能：析构 ArrayInputStream 对象。
// 名称：~ArrayInputStream
// 地址：0x231d4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayInputStream::~ArrayInputStream() */

ArrayInputStream * __thiscall
google::protobuf::io::ArrayInputStream::~ArrayInputStream(ArrayInputStream *this)

{
  *(undefined ***)this = &PTR__ArrayInputStream_00036e30;
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
