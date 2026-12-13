// 功能：通过过程链接表转发对 std::__basic_future::wait 的调用。
// 名称：wait
// 地址：0x30eee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::__basic_future<void>::wait(__basic_future<void> *this)

{
  wait(this);
  return;
}
