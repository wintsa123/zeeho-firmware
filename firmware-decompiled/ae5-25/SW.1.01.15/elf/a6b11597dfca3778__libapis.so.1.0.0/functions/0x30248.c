// 功能：通过过程链接表转发对 std::__cxx11::ostringstream::~ostringstream 的调用。
// 名称：~ostringstream
// 地址：0x30248
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::ostringstream::~ostringstream(ostringstream *this)

{
  ~ostringstream(this);
  return;
}
