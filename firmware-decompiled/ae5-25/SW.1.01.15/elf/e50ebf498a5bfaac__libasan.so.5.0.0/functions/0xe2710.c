// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_000e2710
// 地址：0xe2710
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000e2710(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_r1;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  char cVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  uint unaff_r11;

  iVar11 = *(int *)(param_1 + 8);
  pbVar12 = *(byte **)(param_1 + 0xc);
  uVar5 = (uint)pbVar12[iVar11];
  if (uVar5 == 0 || uVar5 == 0x3d) goto LAB_000e2754;
  pbVar10 = pbVar12 + iVar11;
  while (iVar2 = FUN_000e262c(param_1), iVar2 == 0) {
    pbVar7 = pbVar10 + (1 - iVar11);
    *(byte **)(param_1 + 0xc) = pbVar7;
    pbVar10 = pbVar10 + 1;
    uVar5 = (uint)*pbVar10;
    if (uVar5 == 0 || uVar5 == 0x3d) goto LAB_000e2756;
  }
  do {
    FUN_000e2618(param_1,"expected \'=\'");
    uVar5 = extraout_r1;
LAB_000e2754:
    pbVar7 = pbVar12;
LAB_000e2756:
  } while (uVar5 != 0x3d);
  uVar3 = FUN_000e2594(param_1,pbVar12 + iVar11,(int)pbVar7 - (int)pbVar12);
  iVar11 = *(int *)(param_1 + 0xc);
  pcVar8 = *(char **)(param_1 + 8);
  uVar5 = iVar11 + 1;
  *(uint *)(param_1 + 0xc) = uVar5;
  pcVar13 = pcVar8 + uVar5;
  cVar1 = pcVar8[uVar5];
  if (cVar1 == '\"' || cVar1 == '\'') {
    iVar2 = iVar11 + 2;
    *(int *)(param_1 + 0xc) = iVar2;
    pcVar6 = pcVar8 + iVar2;
    cVar1 = pcVar8[uVar5];
    cVar9 = pcVar8[iVar2];
    if (cVar9 != '\0') {
      pcVar8 = pcVar6;
      do {
        if (cVar1 == cVar9) {
          uVar4 = FUN_000e2594(param_1,pcVar6,~uVar5 + iVar2);
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          goto LAB_000e27de;
        }
        iVar2 = iVar2 + 1;
        *(int *)(param_1 + 0xc) = iVar2;
        pcVar8 = pcVar8 + 1;
        cVar9 = *pcVar8;
      } while (cVar9 != '\0');
    }
    iVar11 = 0;
    FUN_000e2618(param_1,"unterminated string",pcVar8,iVar2,param_4);
LAB_000e27f6:
    iVar11 = unaff_r11 - iVar11;
  }
  else if (cVar1 == '\0') {
    iVar11 = 0;
  }
  else {
    pcVar8 = pcVar13;
    unaff_r11 = uVar5;
    while (iVar2 = FUN_000e262c(param_1), iVar2 == 0) {
      *(uint *)(param_1 + 0xc) = unaff_r11 + 1;
      pcVar8 = pcVar8 + 1;
      if (*pcVar8 == '\0') goto LAB_000e27f6;
      unaff_r11 = unaff_r11 + 1;
    }
    iVar11 = unaff_r11 - uVar5;
  }
  uVar4 = FUN_000e2594(param_1,pcVar13,iVar11);
LAB_000e27de:
  iVar11 = FUN_000e2684(param_1,uVar3,uVar4);
  if (iVar11 == 0) {
    FUN_000e2618(param_1,"Flag parsing failed.");
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
