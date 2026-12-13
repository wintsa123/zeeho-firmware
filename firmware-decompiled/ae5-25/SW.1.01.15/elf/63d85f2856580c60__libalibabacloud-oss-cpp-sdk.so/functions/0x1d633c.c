// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：load
// 地址：0x1d633c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<bool>::load(std::memory_order) const */

bool __thiscall std::atomic<bool>::load(atomic<bool> *this,undefined4 param_2)

{
  operator&(param_2,0xffff);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *this != (atomic<bool>)0x0;
}
