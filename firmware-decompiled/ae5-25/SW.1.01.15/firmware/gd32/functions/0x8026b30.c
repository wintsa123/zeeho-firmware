// 功能：功能未能确认；可见将 1 写入 DAT_200057d0 的操作。
// 名称：FUN_08026b30
// 地址：0x8026b30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026b30(void)

{
  int iVar1;

  iVar1 = FUN_08024334(*(undefined4 *)(&DAT_080524c0 + (uint)DAT_20005788 * 0xc));
  if (iVar1 == 1) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1749,"old-%s:,erase success",
                 *(undefined4 *)((uint)DAT_20005788 * 4 + 0x200001e0));
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x174d,"old-%s:,erase fail",*(undefined4 *)((uint)DAT_20005788 * 4 + 0x200001e0));
  }
  *(undefined1 *)(DAT_20005788 + 0x2000577c) = 0;
  DAT_200057d0 = 1;
  return;
}
