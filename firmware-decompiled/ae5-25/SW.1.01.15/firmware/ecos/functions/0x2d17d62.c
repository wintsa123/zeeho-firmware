// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e。
// 名称：FUN_ram_02d17d62
// 地址：0x2d17d62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17d62(int param_1)

{
  undefined4 uVar1;
  int local_14;

  local_14 = -1;
  FUN_ram_02d16bb0(param_1 + 5,&local_14);
  if (local_14 == 1) {
    FUN_ram_02e6869e("on\n");
    FUN_ram_02d1c4fe();
  }
  else if (local_14 == 0) {
    FUN_ram_02e6869e(&DAT_ram_02e76810);
    FUN_ram_02d1c568();
  }
  else {
    uVar1 = FUN_ram_02d1c74c();
    FUN_ram_02e6869e("state=%u\n",uVar1);
  }
  return 0;
}
