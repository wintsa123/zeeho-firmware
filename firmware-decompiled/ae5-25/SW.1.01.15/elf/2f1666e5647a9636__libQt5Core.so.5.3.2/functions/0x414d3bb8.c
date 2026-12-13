// 功能：功能未能确认；可见对 DataMemoryBarrier、QThreadStorageData::QThreadStorageData 的调用。
// 名称：FUN_414d3bb8
// 地址：0x414d3bb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_414d3bb8(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178d154 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d158 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d158), iVar2 == 0)) {
      puVar1 = &DAT_4178d150;
    }
    else {
      QThreadStorageData::QThreadStorageData
                ((QThreadStorageData *)&DAT_4178d150,(_func_void_void_ptr *)&LAB_414d544e_1);
      DAT_4178d154 = -1;
      __cxa_guard_release(&DAT_4178d158);
      __aeabi_atexit(&DAT_4178d150,&LAB_414d3c64_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d150;
    }
  }
  return puVar1;
}
