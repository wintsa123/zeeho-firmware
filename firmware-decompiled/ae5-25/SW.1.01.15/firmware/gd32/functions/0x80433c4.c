// 功能：功能未能确认；涉及车辆状态管理，日志含“chairSensor=%d”；写入全局状态 0x2000e685、0x2000e706。
// 名称：FUN_080433c4
// 地址：0x80433c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080433c4(void)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08020c30();
  if (iVar2 == 0) {
    FUN_0801c644(1);
    cVar1 = '\x01';
  }
  else {
    FUN_0801c644(0);
    cVar1 = '\x02';
  }
  if (DAT_2000e685 != cVar1) {
    DAT_2000e685 = cVar1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x181a,"chairSensor=%d",cVar1);
  }
  cVar1 = FUN_0803c0d8(0x15);
  FUN_0801c608();
  FUN_0802c0b0('\x01' - cVar1);
  cVar1 = cVar1 + '\x01';
  if (DAT_2000e706 != cVar1) {
    DAT_2000e706 = cVar1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1825,"seatLock=%d",cVar1);
  }
  FUN_0801b744();
  FUN_0802cb44();
  return;
}
