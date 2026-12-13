// 功能：功能未能确认；调用 FUN_ram_02d10b50、FUN_ram_02e6869e。
// 名称：FUN_ram_02d17d10
// 地址：0x2d17d10
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17d10(int param_1)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0xff;
  if (*(char *)(param_1 + 7) != '\0') {
    iVar1 = FUN_ram_02d10b50(&DAT_ram_02e76804,param_1 + 8);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e76808);
    }
    else {
      FUN_ram_02d16bb0(param_1 + 7,&local_14);
      FUN_ram_02d1c568();
      FUN_ram_02e6dbee(local_14,0xe1000);
    }
  }
  return 0;
}
