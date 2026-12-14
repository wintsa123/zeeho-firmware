// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41d69334、DAT_41d6933c，根据条件分支处理，返回处理结果。
// 名称：FUN_41ca6794
// 地址：0x41ca6794
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined * FUN_41ca6794(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41d69334 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41d69334), iVar1 != 0)) {
    __cxa_guard_release(&DAT_41d69334);
    __aeabi_atexit(&DAT_41d6933c,&LAB_41ca6774_1,&DAT_41d69094);
  }
  return &DAT_41d6933c;
}
