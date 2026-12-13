// 功能：功能未能确认；可见对 DataMemoryBarrier、QThreadStorageData::QThreadStorageData 的调用。
// 名称：FUN_414d3b10
// 地址：0x414d3b10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_414d3b10(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178d148 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d14c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d14c), iVar2 == 0)) {
      puVar1 = &DAT_4178d144;
    }
    else {
      QThreadStorageData::QThreadStorageData
                ((QThreadStorageData *)&DAT_4178d144,(_func_void_void_ptr *)&LAB_414d5458_1);
      DAT_4178d148 = -1;
      __cxa_guard_release(&DAT_4178d14c);
      __aeabi_atexit(&DAT_4178d144,0x414d3c85,&DAT_4178cbf0);
      puVar1 = &DAT_4178d144;
    }
  }
  return puVar1;
}
