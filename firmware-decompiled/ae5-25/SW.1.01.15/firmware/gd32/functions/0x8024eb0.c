// 功能：功能未能确认；涉及持久化配置，日志含“bkp-%s:exit the writing”；写入全局状态 0x200057e0、0x200057cf；可见复制字节、比较字节序列。
// 名称：FUN_08024eb0
// 地址：0x8024eb0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_110 [256];

  FUN_0802028c(auStack_110,param_1);
  iVar1 = FUN_080202b2(auStack_110,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_20005787;
    if (*(char *)(uVar2 + 0x200057d4) == '\x01') {
      _DAT_200057e0 = _DAT_200057e0 + 1;
      if (1 < _DAT_200057e0) {
        _DAT_200057e0 = 0;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x134b,"bkp-%s:exit the writing",*(undefined4 *)(uVar2 * 4 + 0x200001e8));
        *(undefined1 *)(DAT_20005787 + 0x200057d4) = 0;
        DAT_200057cf = 1;
      }
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1352,"bkp-%s:exit the writing",*(undefined4 *)(uVar2 * 4 + 0x200001e8));
      DAT_200057cf = 1;
    }
  }
  else {
    FUN_08024346(param_2,param_1,param_3);
    DAT_200057d1 = 1;
  }
  return;
}
