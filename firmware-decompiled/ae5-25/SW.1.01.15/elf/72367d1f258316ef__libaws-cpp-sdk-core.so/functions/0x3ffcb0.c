// 功能：析构 StdIOStreamInputStream 对象。
// 名称：~StdIOStreamInputStream
// 地址：0x3ffcb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::~StdIOStreamInputStream() */

StdIOStreamInputStream * __thiscall
Aws::Crt::Io::StdIOStreamInputStream::~StdIOStreamInputStream(StdIOStreamInputStream *this)

{
  ~StdIOStreamInputStream(this);
  operator_delete(this);
  return this;
}
