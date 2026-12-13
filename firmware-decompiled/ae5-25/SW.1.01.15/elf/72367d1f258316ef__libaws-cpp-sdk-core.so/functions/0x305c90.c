// 功能：通过过程链接表转发对 std::unique_lock::lock 的调用。
// 名称：lock
// 地址：0x305c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_lock<std::recursive_mutex>::lock(unique_lock<std::recursive_mutex> *this)

{
  lock(this);
  return;
}
