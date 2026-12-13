// 功能：通过过程链接表转发对 std::unique_lock::try_lock 的调用。
// 名称：try_lock
// 地址：0x2f3658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::unique_lock<std::mutex>::try_lock(unique_lock<std::mutex> *this)

{
  try_lock(this);
  return;
}
