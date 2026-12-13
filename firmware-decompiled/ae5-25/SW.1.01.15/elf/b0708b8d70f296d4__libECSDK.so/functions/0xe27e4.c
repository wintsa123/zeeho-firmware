// 功能：通过过程链接表转发对 std::unique_lock::unlock 的调用。
// 名称：unlock
// 地址：0xe27e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_lock<std::recursive_mutex>::unlock(unique_lock<std::recursive_mutex> *this)

{
  unlock(this);
  return;
}
