// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：try_lock
// 地址：0x3a379c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mutex::try_lock() */

bool __thiscall std::mutex::try_lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_003a35ec(this);
  return iVar1 == 0;
}
