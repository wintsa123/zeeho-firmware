// 功能：通过过程链接表转发对 std::unique_lock::mutex 的调用。
// 名称：mutex
// 地址：0x1674d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::unique_lock<std::mutex>::mutex(unique_lock<std::mutex> *this)

{
  mutex(this);
  return;
}
