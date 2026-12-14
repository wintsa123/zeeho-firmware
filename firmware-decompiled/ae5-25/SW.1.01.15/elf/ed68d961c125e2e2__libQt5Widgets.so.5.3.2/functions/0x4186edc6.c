// 功能：实现 thunk_FUN_4186ec18：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41a3a4e0、DAT_41a3a4e4，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_4186ec18
// 地址：0x4186edc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * thunk_FUN_4186ec18(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_41a3a4e0 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41a3a4e4 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41a3a4e4), iVar2 == 0)) {
      puVar1 = &DAT_41a3a4dc;
    }
    else {
      DAT_41a3a4dc = &QHashData::shared_null;
      DAT_41a3a4e0 = -1;
      __cxa_guard_release(&DAT_41a3a4e4);
      __aeabi_atexit(&DAT_41a3a4dc,0x4186f565,&DAT_41a3a3e0);
      puVar1 = &DAT_41a3a4dc;
    }
  }
  return puVar1;
}
