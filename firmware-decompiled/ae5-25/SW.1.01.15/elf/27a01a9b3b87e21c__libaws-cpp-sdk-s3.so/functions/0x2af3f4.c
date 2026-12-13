// 功能：将调用转交给 FUN_002aeed2。
// 名称：unlock
// 地址：0x2af3f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::mutex::unlock() */

void __thiscall std::mutex::unlock(mutex *this)

{
  FUN_002aeed2(this);
  return;
}
