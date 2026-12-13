// 功能：功能未能确认；可见对 DataMemoryBarrier、QThreadStorageData::QThreadStorageData 的调用。
// 名称：FUN_41b0940c
// 地址：0x41b0940c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41b0940c(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfaba8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41bfaba8), iVar1 != 0)) {
    QThreadStorageData::QThreadStorageData
              ((QThreadStorageData *)&DAT_41bfabac,(_func_void_void_ptr *)&LAB_41b0bb6c_1);
    DAT_41bfab98 = 0xffffffff;
    __cxa_guard_release(&DAT_41bfaba8);
    __aeabi_atexit(&DAT_41bfabac,&LAB_41b09360_1,&DAT_41bf7cf4);
  }
  return &DAT_41bfabac;
}
