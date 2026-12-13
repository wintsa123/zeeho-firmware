// 功能：通过过程链接表转发对 std::__cxx11::stringstream::~stringstream 的调用。
// 名称：~stringstream
// 地址：0x1b1844
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  ~stringstream(this);
  return;
}
