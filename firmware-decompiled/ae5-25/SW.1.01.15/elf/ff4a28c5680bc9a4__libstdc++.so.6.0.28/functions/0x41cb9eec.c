// 功能：实现 future_category：初始化全局对象并登记析构回调；调用 std::future_category、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41d6acd0、DAT_41d69124，根据条件分支处理，返回处理结果。
// 名称：future_category
// 地址：0x41cb9eec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::future_category() */

undefined * std::future_category(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41d6acd0 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41d6acd0), iVar1 != 0)) {
    __cxa_guard_release(&DAT_41d6acd0);
    __aeabi_atexit(&DAT_41d69124,0x41cb9c59,&DAT_41d69094);
  }
  return &DAT_41d69124;
}
