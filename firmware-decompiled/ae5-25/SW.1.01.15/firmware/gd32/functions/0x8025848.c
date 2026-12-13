// 功能：功能未能确认；可见将 1 写入 DAT_200057cf 的操作。
// 名称：FUN_08025848
// 地址：0x8025848
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025848(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_080524a4 + (uint)DAT_20005787 * 4);
  iVar2 = 0;
  do {
    iVar1 = FUN_08024334(iVar3 + iVar2 * 0x800);
    if (iVar1 == 1) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1614,"bkp-%s:erase %d success",
                   *(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8),iVar2);
    }
    else {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1618,"bkp-%s:erase %d fail",
                   *(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8),iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 2);
  DAT_200057cf = 1;
  return;
}
