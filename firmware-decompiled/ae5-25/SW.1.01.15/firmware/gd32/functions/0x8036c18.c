// 功能：功能未能确认；涉及ate_app.c，日志含“cmd=%X”；写入全局状态 0x200078dc、0x200078e8。
// 名称：FUN_08036c18
// 地址：0x8036c18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036c18(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;

  if (DAT_200078e8 != '\x01') {
    return;
  }
  if (DAT_200078dc == '\x01') {
    iVar2 = FUN_08036af4(*(undefined4 *)(_DAT_200078e0 + 4),_DAT_200078e4);
    if (iVar2 == 0) {
      DAT_200078dc = '\x02';
    }
  }
  else if (DAT_200078dc == '\x02') {
    bVar1 = **(byte **)(_DAT_200078e0 + 4);
    if (((byte)(bVar1 - 1) < 2) &&
       (iVar2 = FUN_08036af4(*(byte **)(_DAT_200078e0 + 4),_DAT_200078e4), iVar2 == 0)) {
      DAT_200078dc = '\x02';
    }
    uVar3 = 3;
    iVar2 = 0;
    do {
      if (bVar1 == uVar3) {
        pcVar4 = *(code **)(&UNK_08056ea4 + iVar2 * 8);
        if (pcVar4 == (code *)0x0) {
          DAT_200078e8 = 0;
          return;
        }
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_app.c"
                     ,0x177,"cmd=%X",uVar3);
        (*pcVar4)(*(undefined4 *)(_DAT_200078e0 + 4),_DAT_200078e4 & 0xffff);
        DAT_200078e8 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      uVar3 = (&DAT_08056ea0)[iVar2 * 4];
    } while (uVar3 != 0xffff);
  }
  DAT_200078e8 = 0;
  return;
}
