// 功能：通过过程链接表转发对 std::lock_guard::lock_guard 的调用。
// 名称：lock_guard
// 地址：0x1c4360
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::lock_guard<std::mutex>::lock_guard(lock_guard<std::mutex> *this,mutex *param_1)

{
  lock_guard(this,param_1);
  return;
}
