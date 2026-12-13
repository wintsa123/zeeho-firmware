// 功能：功能未能确认；可见对 XOSAL::Mutex::lock、close 的调用。
// 名称：hwmem_deinit
// 地址：0x17a14
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hwmem_deinit() */

undefined4 hwmem_deinit(void)

{
  int iVar1;
  undefined4 uVar2;

  XOSAL::Mutex::lock((Mutex *)&DAT_0002a4dc);
  if (DAT_0002a4d8 < 0) {
    puts("should not be here, please check.");
    uVar2 = 0xffffffff;
  }
  else {
    if ((DAT_0002a4d8 == 0) || (DAT_0002a4d8 = DAT_0002a4d8 + -1, DAT_0002a4d8 == 0)) {
      if (-1 < DAT_0002a210) {
        iVar1 = close(DAT_0002a210);
        if (iVar1 != 0) {
          puts("close failed");
        }
        DAT_0002a210 = -1;
      }
      if (-1 < DAT_0002a20c) {
        iVar1 = close(DAT_0002a20c);
        if (iVar1 != 0) {
          puts("close failed");
        }
        DAT_0002a20c = -1;
      }
      if (-1 < DAT_0002a208) {
        iVar1 = close(DAT_0002a208);
        if (iVar1 != 0) {
          puts("close failed");
        }
        uVar2 = 0;
        DAT_0002a208 = -1;
        goto LAB_00017a32;
      }
    }
    uVar2 = 0;
  }
LAB_00017a32:
  XOSAL::Mutex::unlock((Mutex *)&DAT_0002a4dc);
  return uVar2;
}
