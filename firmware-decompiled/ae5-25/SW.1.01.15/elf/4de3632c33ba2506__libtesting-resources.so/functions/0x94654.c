// 功能：通过过程链接表转发对 std::__cxx11::stringstream::~stringstream 的调用。
// 名称：~stringstream
// 地址：0x94654
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  ~stringstream(this);
  return;
}
