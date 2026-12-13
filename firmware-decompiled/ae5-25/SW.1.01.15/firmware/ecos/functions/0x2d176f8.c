// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d176f8
// 地址：0x2d176f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d176f8(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e763a8);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 7,&local_14);
  FUN_ram_02e6869e("dRepeatMode = %d\n",local_14);
  iVar1 = FUN_ram_02d7a8c8(0xd,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e763d4);
  }
  return 0;
}
