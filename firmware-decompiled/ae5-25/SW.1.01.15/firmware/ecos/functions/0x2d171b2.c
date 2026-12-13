// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0。
// 名称：FUN_ram_02d171b2
// 地址：0x2d171b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d171b2(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_ram_02e6869e(&DAT_ram_02e75f30);
  local_20 = 0;
  local_1c = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_20);
  FUN_ram_02e6869e(&DAT_ram_02e75f44,local_20);
  iVar1 = FUN_ram_02d6ed32(local_20,&local_1c,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e74d0c);
  }
  FUN_ram_02e6869e(&DAT_ram_02e75f60,local_1c);
  return 0;
}
