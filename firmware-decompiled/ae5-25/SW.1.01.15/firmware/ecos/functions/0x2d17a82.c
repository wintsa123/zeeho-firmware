// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d17a82
// 地址：0x2d17a82
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17a82(int param_1)

{
  int iVar1;
  undefined4 local_1c;

  FUN_ram_02e6869e(&DAT_ram_02e766bc);
  local_1c = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_1c);
  FUN_ram_02e6869e("dUserSelNum = %d\n",local_1c);
  iVar1 = FUN_ram_02d6039a(0xd,local_1c,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e766e8);
  }
  return 0;
}
