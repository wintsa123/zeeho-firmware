// 功能：通过过程链接表转发对 std::thread::~thread 的调用。
// 名称：~thread
// 地址：0x167a58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::~thread(thread *this)

{
  ~thread(this);
  return;
}
