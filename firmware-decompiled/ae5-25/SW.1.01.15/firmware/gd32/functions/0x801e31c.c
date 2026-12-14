// 功能：将保养里程缓存 0x20007b34 除以十并输出，和 0x801e278 的写入单位对应。
// 名称：FUN_0801e31c
// 地址：0x801e31c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801e31c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = _DAT_20007b34 / 10;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
               ,0xf6,"read mainMil=%d",iVar1);
  *param_1 = (char)((uint)iVar1 >> 0x18);
  param_1[1] = (char)((uint)iVar1 >> 0x10);
  param_1[2] = (char)((uint)iVar1 >> 8);
  param_1[3] = (char)iVar1;
  return 0;
}
