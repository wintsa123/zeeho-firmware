// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d814、DAT_4178d818，根据条件分支处理，返回处理结果。
// 名称：FUN_4159890a
// 地址：0x4159890a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 * FUN_4159890a(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d814 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d814), iVar1 != 0)) {
    DAT_4178d818._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_4178d820._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_4178d820._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_4178d830 = 1;
    DAT_4178d818._0_4_ = 0;
    DAT_4178d810 = 0xffffffff;
    DAT_4178d828._0_4_ = 0;
    DAT_4178d828._4_4_ = DAT_4178d818._4_4_;
    __cxa_guard_release(&DAT_4178d814);
    __aeabi_atexit(&DAT_4178d818,&LAB_415988bc_1,&DAT_4178cbf0);
  }
  return &DAT_4178d818;
}
