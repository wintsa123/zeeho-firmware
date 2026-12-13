// 功能：功能未能确认；可见将 1 写入 DAT_200057cf 的操作。
// 名称：FUN_08024f78
// 地址：0x8024f78
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08024f78(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)DAT_20005787;
  if (*(char *)(uVar3 + 0x200057d4) == '\x01') {
    *param_1 = *(int *)(&DAT_080524a4 + uVar3 * 4) + (uint)_DAT_200057e0 * 0x800;
    uVar1 = 1;
  }
  else {
    uVar2 = (uint)(byte)(&DAT_20005780)[uVar3];
    if (uVar2 < 2) {
      *param_1 = *(int *)(&DAT_080524a4 + uVar3 * 4) + uVar2 * 0x800;
      uVar1 = 1;
    }
    else {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1377,"bkp-%s:index=%d",*(undefined4 *)(uVar3 * 4 + 0x200001e8),uVar2);
      uVar1 = 0;
      (&DAT_20005780)[DAT_20005787] = 0;
      DAT_200057cf = 1;
    }
  }
  return uVar1;
}
