// 功能：根据按键编号查表记录按下事件并处理按键状态。
// 名称：FUN_080446c8
// 地址：0x80446c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080446c8(void)

{
  int iVar1;
  byte *pbVar2;
  undefined *puVar3;
  undefined4 *puVar4;

  puVar3 = &UNK_0805ae7b;
  pbVar2 = &DAT_2000e6c0;
  puVar4 = (undefined4 *)&DAT_2000055c;
  do {
    puVar3 = puVar3 + 1;
    iVar1 = FUN_0803c0d8(*puVar3);
    if (iVar1 == 0) {
      if (*pbVar2 < 6) {
        *pbVar2 = *pbVar2 + 1;
      }
      else {
        *pbVar2 = 0;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1e71,"%s PRESS",*puVar4);
      }
    }
    else {
      *pbVar2 = 0;
    }
    pbVar2 = pbVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar3 != &UNK_0805ae8a);
  iVar1 = FUN_0801b7b0();
  if (iVar1 == 1) {
    if (DAT_2000e6ce < 6) {
      DAT_2000e6ce = DAT_2000e6ce + 1;
    }
    else {
      DAT_2000e6ce = '\0';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1e83,"%s PRESS",_DAT_20000594);
    }
  }
  else {
    DAT_2000e6ce = '\0';
  }
  return;
}
