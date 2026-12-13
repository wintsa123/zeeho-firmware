// 功能：功能未能确认；可见将 0 写入 _DAT_200057dc 的操作。
// 名称：FUN_08026bf4
// 地址：0x8026bf4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08026bf4(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;

  bVar4 = 0;
  do {
    if (*(char *)(bVar4 + 0x2000577c) != '\0') break;
    bVar4 = bVar4 + 1;
  } while (bVar4 < 2);
  iVar2 = FUN_08025910();
  if ((iVar2 == 1) && (iVar2 = FUN_08026bc4(), iVar2 == 1)) {
    bVar4 = 0;
    do {
      uVar3 = (uint)bVar4;
      cVar1 = *(char *)(uVar3 + 0x20005774);
      if (cVar1 != '\0') {
        _DAT_200057dc = 0;
        _DAT_200057e0 = 0;
        if (cVar1 == '\x01') {
          DAT_200057cf = 2;
        }
        else if (cVar1 == '\x02') {
          DAT_200057cf = 3;
        }
        else if (cVar1 == '\x03') {
          DAT_200057cf = 4;
        }
        else if (cVar1 == '\x04') {
          DAT_200057cf = 5;
        }
        DAT_200057d1 = 0;
        DAT_20005787 = bVar4;
        *(undefined1 *)(uVar3 + 0x20005774) = 0;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x15b4,"bkp-%s:start to save,step=%d",*(undefined4 *)(uVar3 * 4 + 0x200001e8),
                     DAT_200057cf);
        return;
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < 7);
  }
  return;
}
