// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d175b6
// 地址：0x2d175b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d175b6(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e762a0);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 9,&local_14);
  FUN_ram_02e6869e("dGotoTime = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(8,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e762d0);
  }
  return 0;
}
