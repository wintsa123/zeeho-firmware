// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QReadWriteLock::QReadWriteLock、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d5f8、DAT_4178d5fc，根据条件分支处理，返回处理结果。
// 名称：FUN_4154e3f2
// 地址：0x4154e3f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_4154e3f2(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178d5f8 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d5fc << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d5fc), iVar2 == 0)) {
      puVar1 = &DAT_4178d5f4;
    }
    else {
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_4178d5f4,1);
      DAT_4178d5f8 = -1;
      __cxa_guard_release(&DAT_4178d5fc);
      __aeabi_atexit(&DAT_4178d5f4,&LAB_4154e48c_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d5f4;
    }
  }
  return puVar1;
}
