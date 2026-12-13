// 功能：功能未能确认；可见将 1 写入 DAT_200057d2 的操作。
// 名称：FUN_0802698c
// 地址：0x802698c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802698c(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_118 [260];

  uVar4 = (uint)DAT_20005788;
  if (DAT_200057d2 == '\0') {
    uVar1 = *(ushort *)(&DAT_080524c4 + uVar4 * 0xc);
    if (uVar1 < 0x100) {
      uVar6 = *(undefined4 *)(&DAT_080524c0 + uVar4 * 0xc);
      FUN_0802028c(auStack_118,uVar6,uVar1);
      uVar5 = *(undefined4 *)(&DAT_080524c8 + uVar4 * 0xc);
      iVar3 = FUN_080202b2(auStack_118,uVar5,uVar1);
      if (iVar3 != 0) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1710,"old-%s:write data...",*(undefined4 *)(uVar4 * 4 + 0x200001e0));
        FUN_08024346(uVar5,uVar6,uVar1);
        DAT_200057d2 = 1;
        return;
      }
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x170b,"old-%s:data is the same,exit the writing",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0));
    }
    else {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1717,"old-%s:error:len=%d is greater 256",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0),uVar1);
    }
    *(undefined1 *)(DAT_20005788 + 0x2000577c) = 0;
    DAT_200057d0 = 1;
  }
  else if (DAT_200057d2 == '\x01') {
    uVar2 = *(undefined2 *)(&DAT_080524c4 + uVar4 * 0xc);
    FUN_0802028c(auStack_118,*(undefined4 *)(&DAT_080524c0 + uVar4 * 0xc),uVar2);
    iVar3 = FUN_080202b2(auStack_118,*(undefined4 *)(&DAT_080524c8 + uVar4 * 0xc),uVar2);
    if (iVar3 == 0) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1724,"old-%s:cmp is right,exit reading",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0));
    }
    else {
      _DAT_200057de = _DAT_200057de + 1;
      if (_DAT_200057de < 3) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1732,"old-%s:,rewrite %d errore",*(undefined4 *)(uVar4 * 4 + 0x200001e0),
                     _DAT_200057de);
        DAT_200057d2 = 0;
        return;
      }
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x172d,"old-%s:rewrit 3 times error,exit reading",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0));
    }
    _DAT_200057de = 0;
    *(undefined1 *)(DAT_20005788 + 0x2000577c) = 0;
    DAT_200057d0 = 1;
    DAT_200057d2 = '\0';
  }
  return;
}
