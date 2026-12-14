// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_414da6bc、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d19c、DAT_4178d1a0，根据条件分支处理，返回处理结果。
// 名称：FUN_414da7d8
// 地址：0x414da7d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_414da7d8(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d19c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d19c), iVar1 != 0)) {
    FUN_414da6bc(&DAT_4178d1a0);
    DAT_4178d1a4 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d19c);
    __aeabi_atexit(&DAT_4178d1a0,0x414dabc1,&DAT_4178cbf0);
  }
  return &DAT_4178d1a0;
}
