// 功能：功能未能确认；调用 FUN_ram_02e5cf44、FUN_ram_02e5c224。
// 名称：FUN_ram_02e5c82c
// 地址：0x2e5c82c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c82c(void)

{
  if (_DAT_ram_9c0018b0 >> 0x1e == 1) {
    return 0;
  }
  FUN_ram_02e5cf44(0,8,1,0);
  FUN_ram_02e5c224(8,1);
  return 0;
}
