// 功能：功能未能确认；涉及按键回调，日志含“req_update bt!”；写入全局状态 0x200076ac、0x200076b0。
// 名称：FUN_08033e74
// 地址：0x8033e74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033e74(void)

{
  _DAT_200076ac = 0xd7;
  _DAT_200076b0 = 1;
  FUN_0802af56(0x43010100,&DAT_200076ac,8);
  FUN_080206f0(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x1de,"req_update bt!");
  return;
}
