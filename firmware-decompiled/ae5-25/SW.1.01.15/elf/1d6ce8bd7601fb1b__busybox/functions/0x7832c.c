// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_00077f9c、FUN_000782fc、FUN_0008ec00、FUN_0008bb28，使用字符串 "%s%s "，并访问全局量 DAT_000a6b57，根据条件分支处理。
// 名称：FUN_0007832c
// 地址：0x7832c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0007832c(void)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  byte *pbVar14;
  int aiStack_48 [2];
  char *local_40;
  undefined1 *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;

  uVar13 = 0;
  FUN_0008a950(&DAT_000a6b57,0);
  do {
    piVar1 = DAT_000d9a80;
    if ((uint)DAT_000d9a80[7] < uVar13) {
      if (((DAT_000d9a98 & 0x41) == 0) || (0 < DAT_000d9a80[10])) {
LAB_00078524:
        FUN_00077f9c();
        return;
      }
      if ((int)(DAT_000d9a98 << 0x19) < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *DAT_000d9a80;
      }
      if ((uint)DAT_000d9a80[7] < (uint)(DAT_000d9a80[5] - iVar6)) goto LAB_00078524;
      FUN_000782fc(0);
    }
    FUN_0008a950(&DAT_000b8a78);
    if ((int)(DAT_000d9a98 << 0x1c) < 0) {
      iVar6 = *(int *)(piVar1[0xd] + uVar13 * 4);
      if (iVar6 == DAT_000d9a80[0xf]) {
        puVar3 = &DAT_000b6d72;
      }
      else {
        puVar3 = &LAB_000b91f2_1;
        local_38 = *(int *)(iVar6 + -4) + 1;
      }
      FUN_0008a950(puVar3,local_38);
    }
    pcVar9 = *(char **)(piVar1[0xd] + uVar13 * 4);
    local_34 = DAT_000d9a80;
    if (piVar1[0x40] == 0) {
      puVar11 = (undefined1 *)((int)aiStack_48 + (8 - (DAT_000d9a80[8] + 8U & 0xfffffff8)));
      while (*pcVar9 != '\0') {
        iVar6 = FUN_0008ec00(pcVar9,&LAB_000ba3ec_1);
        pcVar10 = pcVar9;
        if (iVar6 != 0) {
          pcVar10 = pcVar9 + iVar6;
          if (pcVar9[iVar6] == '\0') break;
          FUN_0008a950(&DAT_000b1b9c,iVar6,pcVar9);
        }
        pbVar14 = (byte *)(pcVar10 + -1);
        iVar6 = FUN_0008bb28(pcVar10,&LAB_000ba3ec_1);
        puVar12 = puVar11;
        do {
          pbVar14 = pbVar14 + 1;
          uVar7 = (uint)*pbVar14;
          if (uVar7 == 0x7f) {
            *puVar12 = 0x3f;
          }
          else if (uVar7 == 0x9b) {
            *puVar12 = 0x7b;
          }
          else {
            *puVar12 = (&LAB_000ba40e)[uVar7];
          }
          puVar12 = puVar12 + 1;
        } while (puVar11 + iVar6 != puVar12);
        puVar11[iVar6] = 0;
        FUN_0008a950(&LAB_000b91e8_1,puVar11);
        pcVar9 = pcVar10 + iVar6;
      }
      FUN_0008f540(pcVar9);
    }
    else {
      iVar6 = -(DAT_000d9a80[8] + 8U & 0xfffffff8);
      puVar12 = (undefined1 *)((int)aiStack_48 + iVar6 + 8);
      puVar11 = puVar12;
      for (pcVar10 = pcVar9; *pcVar10 != '\0'; pcVar10 = pcVar10 + (int)local_3c) {
        puVar5 = (undefined1 *)FUN_0008ec00(pcVar10,&LAB_000ba3ec_1);
        if (puVar5 != (undefined1 *)0x0) {
          local_40 = pcVar10 + (int)puVar5;
          if (pcVar10[(int)puVar5] == '\0') break;
          local_3c = puVar5;
          FUN_0009d99a(puVar11,pcVar10,puVar5);
          puVar11 = puVar11 + (int)local_3c;
          pcVar10 = local_40;
        }
        local_3c = (undefined1 *)FUN_0008bb28(pcVar10,&LAB_000ba3ec_1);
        FUN_0008b6e8(puVar11,0x2e,local_3c);
        puVar11 = puVar11 + (int)local_3c;
      }
      FUN_0008b908(puVar11,pcVar10);
      uVar8 = 0;
      puVar11 = (undefined1 *)0x0;
      while( true ) {
        *(undefined4 *)((int)aiStack_48 + iVar6) = uVar8;
        iVar4 = FUN_0009afda(local_34 + 0x38,pcVar9,1,&local_30);
        iVar2 = local_30;
        if ((local_2c <= local_30) || (iVar4 != 0)) break;
        iVar4 = local_2c - local_30;
        *(undefined1 **)((int)aiStack_48 + iVar6 + 4) = puVar12 + local_30;
        *(int *)((int)aiStack_48 + iVar6) = iVar4;
        puVar5 = puVar11;
        if (puVar11 == (undefined1 *)0x0) {
          puVar5 = &DAT_000a750b;
        }
        local_3c = (undefined1 *)FUN_000974ee(&LAB_000b91f8,puVar5,iVar2,puVar12);
        FUN_0008603c(puVar11);
        puVar12 = puVar12 + local_2c;
        pcVar9 = pcVar9 + local_2c;
        uVar8 = 1;
        puVar11 = local_3c;
      }
      puVar5 = &DAT_000a750b;
      if (puVar11 != (undefined1 *)0x0) {
        puVar5 = puVar11;
      }
      FUN_0008a950("%s%s\n",puVar5,puVar12);
      FUN_0008603c(puVar11);
    }
    uVar13 = uVar13 + 1;
  } while( true );
}
