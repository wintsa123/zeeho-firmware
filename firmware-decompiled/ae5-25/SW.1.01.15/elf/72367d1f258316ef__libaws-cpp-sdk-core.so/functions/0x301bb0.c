// 功能：通过过程链接表转发对 std::thread::joinable 的调用。
// 名称：joinable
// 地址：0x301bb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::joinable(thread *this)

{
  joinable(this);
  return;
}
