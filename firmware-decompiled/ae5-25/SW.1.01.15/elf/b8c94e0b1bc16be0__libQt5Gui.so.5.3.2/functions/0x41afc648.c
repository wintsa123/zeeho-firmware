// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_41afc5f6、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfab14、DAT_41bfab18，根据条件分支处理，返回处理结果。
// 名称：FUN_41afc648
// 地址：0x41afc648
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41afc648(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_41bfab14 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfab18 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfab18), iVar2 == 0)) {
      puVar1 = &DAT_41bfaadc;
    }
    else {
      FUN_41afc5f6(&DAT_41bfaadc);
      DAT_41bfab14 = -1;
      __cxa_guard_release(&DAT_41bfab18);
      __aeabi_atexit(&DAT_41bfaadc,0x41afcd2f,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfaadc;
    }
  }
  return puVar1;
}
