// 功能：将调用转交给 FUN_001d628c。
// 名称：unlock
// 地址：0x1d63a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::mutex::unlock() */

void __thiscall std::mutex::unlock(mutex *this)

{
  FUN_001d628c(this);
  return;
}
