// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d174c4
// 地址：0x2d174c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d174c4(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e761bc);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 8,&local_14);
  FUN_ram_02e6869e("dRepeatABMode = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(0xd,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e761e8);
  }
  return 0;
}
