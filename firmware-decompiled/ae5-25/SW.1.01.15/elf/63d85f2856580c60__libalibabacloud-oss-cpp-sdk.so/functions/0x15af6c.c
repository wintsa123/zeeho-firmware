// 功能：通过过程链接表转发对 std::unique_lock::unlock 的调用。
// 名称：unlock
// 地址：0x15af6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::unique_lock<std::mutex>::unlock(unique_lock<std::mutex> *this)

{
  unlock(this);
  return;
}
