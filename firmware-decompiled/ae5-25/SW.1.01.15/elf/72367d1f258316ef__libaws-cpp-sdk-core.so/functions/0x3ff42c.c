// 功能：析构 InputStream 对象。
// 名称：~InputStream
// 地址：0x3ff42c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::~InputStream() */

InputStream * __thiscall Aws::Crt::Io::InputStream::~InputStream(InputStream *this)

{
  ~InputStream(this);
  operator_delete(this);
  return this;
}
