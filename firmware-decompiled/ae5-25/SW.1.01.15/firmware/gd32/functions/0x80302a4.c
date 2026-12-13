// 功能：功能未能确认；涉及音频，日志含“AudioKind disable:(%d)%s”；写入全局状态 0x20006c40；另有读取计时值。
// 名称：FUN_080302a4
// 地址：0x80302a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080302a4(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_08020be4();
  if ((iVar1 == 1) || (iVar1 = FUN_0803aee8(), iVar1 == 0)) {
    uVar2 = param_1;
    if (0x2b < param_1) {
      uVar2 = 0x2c;
    }
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1b5,"AudioKind disable:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_08054f94)[uVar2]);
  }
  else {
    uVar2 = param_1;
    if (0x2b < param_1) {
      uVar2 = 0x2c;
    }
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1b8,"AudioKind:(%d)%s",param_1,(&PTR_s_eAUDIO_KIND_POWER_ON_08054f94)[uVar2]);
    FUN_0804ac20(auStack_10,&LAB_080549f4,param_1 + 1);
    FUN_080301ca(0xa1,auStack_10,4);
    _DAT_20006c40 = FUN_0803e584();
  }
  return;
}
