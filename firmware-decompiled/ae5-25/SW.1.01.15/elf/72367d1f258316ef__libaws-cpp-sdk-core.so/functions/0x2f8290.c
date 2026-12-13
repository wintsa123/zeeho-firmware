// 功能：通过过程链接表转发对 std::fstream::~fstream 的调用。
// 名称：~fstream
// 地址：0x2f8290
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::fstream::~fstream(fstream *this)

{
  ~fstream(this);
  return;
}
