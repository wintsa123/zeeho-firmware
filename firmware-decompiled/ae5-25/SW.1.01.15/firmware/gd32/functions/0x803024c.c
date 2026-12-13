// 功能：功能未能确认；涉及音频，日志含“AudioVolume disable:%d”。
// 名称：FUN_0803024c
// 地址：0x803024c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803024c(uint param_1)

{
  int iVar1;
  uint uVar2;
  char local_c [4];

  uVar2 = param_1;
  if (99 < param_1) {
    uVar2 = 100;
  }
  local_c[0] = '\0';
  if (param_1 != 0) {
    local_c[0] = (char)(uVar2 / 10) + '\x15';
  }
  iVar1 = FUN_08020be4();
  if (iVar1 == 1) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1aa,"AudioVolume disable:%d",uVar2);
  }
  else {
    FUN_080301ca(0xae,local_c,1);
  }
  return;
}
