// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d17566
// 地址：0x2d17566
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17566(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e76260);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 7,&local_14);
  FUN_ram_02e6869e("dkeyNum = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(9,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e7627c);
  }
  return 0;
}
