// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d48f02。
// 名称：FUN_ram_02d16280
// 地址：0x2d16280
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16280(void)

{
  int iVar1;

  FUN_ram_02e6869e("Disc Eject\n");
  iVar1 = FUN_ram_02d48f02(1,0,2);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[atapiStartStopUnit]: Eject Fail\n");
  }
  return 0;
}
