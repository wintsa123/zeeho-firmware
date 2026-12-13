// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d17422
// 地址：0x2d17422
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17422(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e76124);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 9,&local_14);
  FUN_ram_02e6869e("dkeyNum = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(0x10,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e76044);
  }
  return 0;
}
