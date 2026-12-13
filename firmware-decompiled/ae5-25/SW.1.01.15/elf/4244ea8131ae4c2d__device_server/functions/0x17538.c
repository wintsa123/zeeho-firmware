// 功能：通过过程链接表转发对 std::ofstream::~ofstream 的调用。
// 名称：~ofstream
// 地址：0x17538
// 组件：device_server
// 反编译器：Ghidra 12.2

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  ~ofstream(this);
  return;
}
