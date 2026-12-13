// 功能：析构 SimpleIStringStream 对象。
// 名称：~SimpleIStringStream
// 地址：0x3ad76c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleIStringStream::~SimpleIStringStream() */

SimpleIStringStream * __thiscall
Aws::SimpleIStringStream::~SimpleIStringStream(SimpleIStringStream *this)

{
  ~SimpleIStringStream(this);
  operator_delete(this);
  return this;
}
