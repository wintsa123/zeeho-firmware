// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_4156adc4
// 地址：0x4156adc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156adc4(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_4178d670 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d674 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d674), iVar2 == 0)) {
      puVar1 = &DAT_4178d66c;
    }
    else {
      DAT_4178d66c = QHashData::shared_null;
      DAT_4178d670 = -1;
      __cxa_guard_release(&DAT_4178d674);
      __aeabi_atexit(&DAT_4178d66c,&LAB_4156bfec_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d66c;
    }
  }
  return puVar1;
}
