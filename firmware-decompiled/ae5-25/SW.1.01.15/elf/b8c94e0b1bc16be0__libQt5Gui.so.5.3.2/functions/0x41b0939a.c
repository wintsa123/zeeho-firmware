// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfaba0、DAT_41bfaba4，根据条件分支处理，返回处理结果。
// 名称：FUN_41b0939a
// 地址：0x41b0939a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0939a(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_41bfaba0 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfaba4 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfaba4), iVar2 == 0)) {
      puVar1 = &DAT_41bfab9c;
    }
    else {
      DAT_41bfab9c = &QHashData::shared_null;
      DAT_41bfaba0 = -1;
      __cxa_guard_release(&DAT_41bfaba4);
      __aeabi_atexit(&DAT_41bfab9c,0x41b0a00d,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfab9c;
    }
  }
  return puVar1;
}
