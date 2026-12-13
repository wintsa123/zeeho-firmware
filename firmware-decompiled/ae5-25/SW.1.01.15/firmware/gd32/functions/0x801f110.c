// 功能：功能未能确认；可见将 0 写入 DAT_20001979 的操作。
// 名称：FUN_0801f110
// 地址：0x801f110
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801f110(void)

{
  bool bVar1;

  DAT_20001979 = 0;
  DAT_20001936 = 0;
  DAT_20001979 = FUN_0801ee38(0xf);
  DAT_20001936 = FUN_0803b540(5);
  FUN_0801ee1c();
  bVar1 = (DAT_20001936 & 0x40) != 0 || (DAT_20001979 & 1) != 0;
  if (bVar1) {
    FUN_0801f0bc(0);
    FUN_0801f0bc(3);
    FUN_0803b578(1,6);
    FUN_0801ee38(6);
    FUN_0803b578(1,6);
  }
  return bVar1;
}
