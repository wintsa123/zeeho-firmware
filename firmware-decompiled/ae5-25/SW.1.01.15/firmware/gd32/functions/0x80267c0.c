// 功能：功能未能确认；可见将 1 写入 DAT_200057d2 的操作。
// 名称：FUN_080267c0
// 地址：0x80267c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080267c0(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_118 [260];

  uVar3 = (uint)DAT_20005788;
  if (DAT_200057d2 == '\0') {
    uVar1 = *(ushort *)(&DAT_080524c4 + uVar3 * 0xc);
    if (uVar1 < 0x100) {
      uVar5 = *(undefined4 *)(&DAT_080524c0 + uVar3 * 0xc);
      FUN_0802028c(auStack_118,uVar5,uVar1);
      uVar4 = *(undefined4 *)(&DAT_080524c8 + uVar3 * 0xc);
      iVar2 = FUN_080202b2(auStack_118,uVar4,uVar1);
      if (iVar2 == 0) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x16be,"old-%s:data is the same,exit the writing",
                     *(undefined4 *)(uVar3 * 4 + 0x200001e0));
      }
      else {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x16c3,"old-%s:write data...",*(undefined4 *)(uVar3 * 4 + 0x200001e0));
        iVar2 = FUN_08024346(uVar4,uVar5,uVar1);
        if (iVar2 != 1) {
          DAT_200057d2 = 1;
          _DAT_200057de = _DAT_200057de + 1;
          return;
        }
      }
    }
    else {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x16d1,"old-%s:error:len=%d is greater 256",
                   *(undefined4 *)(uVar3 * 4 + 0x200001e0),uVar1);
    }
    *(undefined1 *)(DAT_20005788 + 0x2000577c) = 0;
    DAT_200057d0 = 1;
  }
  else if (DAT_200057d2 == '\x01') {
    iVar2 = FUN_08024346(*(undefined4 *)(&DAT_080524c8 + uVar3 * 0xc),
                         *(undefined4 *)(&DAT_080524c0 + uVar3 * 0xc),
                         *(undefined2 *)(&DAT_080524c4 + uVar3 * 0xc));
    if (iVar2 == 1) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x16dd,"old-%s:rewrite %d exit the writing",
                   *(undefined4 *)((uint)DAT_20005788 * 4 + 0x200001e0),_DAT_200057de);
    }
    else {
      _DAT_200057de = _DAT_200057de + 1;
      if (_DAT_200057de < 3) {
        return;
      }
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x16e5,"old-%s:rewrite 3 times error,exit the writing",
                   *(undefined4 *)((uint)DAT_20005788 * 4 + 0x200001e0));
    }
    _DAT_200057de = 0;
    *(undefined1 *)(DAT_20005788 + 0x2000577c) = 0;
    DAT_200057d0 = 1;
    DAT_200057d2 = '\0';
  }
  return;
}
