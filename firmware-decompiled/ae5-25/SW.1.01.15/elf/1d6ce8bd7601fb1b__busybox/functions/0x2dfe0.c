// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_000976be、FUN_000911d4、FUN_0002dddc、FUN_00091c6a，使用字符串 "^+Ccds"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002dfe0
// 地址：0x2dfe0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002dfe0(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int local_28;
  byte *local_24;
  undefined4 uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  local_24 = (byte *)FUN_00097610(0x400);
  local_28 = FUN_00097610(0x400);
  iVar2 = FUN_000976be(0x300);
  iVar9 = 0;
  do {
    *(char *)(iVar2 + iVar9) = (char)iVar9;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x100);
  uVar3 = FUN_000911d4(param_2,"^+Ccds");
  iVar9 = DAT_000d91f4 * 4;
  iVar4 = FUN_0002dddc(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),&local_24);
  if ((uVar3 & 3) != 0) {
    iVar4 = FUN_00091c6a(local_24,iVar4);
  }
  pcVar5 = *(char **)(param_2 + iVar9 + 4);
  uVar6 = 0;
  if (pcVar5 != (char *)0x0) {
    if (*pcVar5 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("STRING2 cannot be empty");
    }
    uVar6 = FUN_0002dddc(pcVar5,&local_28);
    uVar8 = 0;
    uVar7 = 0x30;
    pbVar10 = local_24;
    while (local_24 + iVar4 != pbVar10) {
      bVar15 = uVar8 <= uVar6;
      bVar14 = uVar6 == uVar8;
      pbVar11 = pbVar10 + 1;
      bVar1 = *pbVar10;
      if (bVar15 && !bVar14) {
        uVar7 = *(undefined1 *)(local_28 + uVar8);
        uVar8 = uVar8 + 1;
      }
      if (!bVar15 || bVar14) {
        *(undefined1 *)(iVar2 + (uint)bVar1) = uVar7;
      }
      pbVar10 = pbVar11;
      if (bVar15 && !bVar14) {
        *(undefined1 *)(iVar2 + (uint)bVar1) = uVar7;
      }
    }
  }
  iVar13 = iVar2 + 0x100;
  for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
    *(undefined1 *)(iVar13 + (uint)local_24[iVar9]) = 1;
  }
  for (iVar9 = 0; iVar9 < (int)uVar6; iVar9 = iVar9 + 1) {
    *(undefined1 *)(iVar2 + 0x200 + (uint)*(byte *)(local_28 + iVar9)) = 1;
  }
  uVar6 = 0x100;
  while( true ) {
    iVar9 = FUN_00097164(0,local_24,0x400);
    if (iVar9 < 1) break;
    iVar4 = 0;
    iVar12 = 0;
    do {
      uVar8 = (uint)local_24[iVar12];
      if (((uVar3 & 4) == 0) || (*(char *)(iVar13 + uVar8) == '\0')) {
        bVar1 = *(byte *)(iVar2 + uVar8);
        if ((((uVar3 & 8) == 0) || (uVar6 != bVar1)) ||
           ((*(char *)(iVar13 + uVar8) == '\0' && (*(char *)(iVar2 + 0x200 + uVar6) == '\0')))) {
          *(byte *)(local_28 + iVar4) = bVar1;
          iVar4 = iVar4 + 1;
          uVar6 = (uint)bVar1;
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != iVar9);
    if (iVar4 != 0) {
      FUN_00080e00(1,local_28);
    }
  }
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("read error");
  }
  return;
}
