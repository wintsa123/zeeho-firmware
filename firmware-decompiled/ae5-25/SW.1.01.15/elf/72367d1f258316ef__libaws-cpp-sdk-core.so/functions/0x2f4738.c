// 功能：通过过程链接表转发对 std::unique_lock::unique_lock 的调用。
// 名称：unique_lock
// 地址：0x2f4738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_lock<std::recursive_mutex>::unique_lock
          (unique_lock<std::recursive_mutex> *this,recursive_mutex *param_1)

{
  unique_lock(this,param_1);
  return;
}
