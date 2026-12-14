// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d650、DAT_4178d654，根据条件分支处理，返回处理结果。
// 名称：FUN_41560d0e
// 地址：0x41560d0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41560d0e(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178d650 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d654 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d654), iVar2 == 0)) {
      puVar1 = &DAT_4178d64c;
    }
    else {
      QMutex::QMutex((QMutex *)&DAT_4178d64c,1);
      DAT_4178d650 = -1;
      __cxa_guard_release(&DAT_4178d654);
      __aeabi_atexit(&DAT_4178d64c,&LAB_41560da8_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d64c;
    }
  }
  return puVar1;
}
