// 功能：检查输入和待机经过时间，记录待机计时值。
// 名称：FUN_08021280
// 地址：0x8021280
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08021280(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0803c2fc(1);
  if ((iVar1 == 1) || (iVar1 = FUN_0803c0d8(0x1c), iVar1 == 0)) {
    _DAT_2000555c = FUN_0803e584();
  }
  iVar1 = FUN_0803e584();
  uVar2 = iVar1 - _DAT_2000555c;
  if (_DAT_2000557c != uVar2 / 1000) {
    _DAT_2000557c = uVar2 / 1000;
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                 ,0x52a,"standy time=%d",uVar2 / 1000);
  }
  if (30999 < uVar2) {
    FUN_08020e20(0x1c);
  }
  return;
}
