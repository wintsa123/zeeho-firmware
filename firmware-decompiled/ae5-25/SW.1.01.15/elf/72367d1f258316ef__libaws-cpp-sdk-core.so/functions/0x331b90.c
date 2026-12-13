// 功能：将调用转交给 FUN_00331a6c。
// 名称：unlock
// 地址：0x331b90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::recursive_mutex::unlock() */

void __thiscall std::recursive_mutex::unlock(recursive_mutex *this)

{
  FUN_00331a6c(this);
  return;
}
