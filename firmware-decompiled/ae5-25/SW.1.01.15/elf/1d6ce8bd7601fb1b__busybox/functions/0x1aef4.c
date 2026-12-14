// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bab0、FUN_00084db4、FUN_0008b864、FUN_00097610、FUN_00097514，使用字符串 "PATH"，并访问全局量 LAB_000ac7e8_1，根据条件分支处理。
// 名称：FUN_0001aef4
// 地址：0x1aef4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001aef4(char *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 **ppuVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  undefined1 **ppuVar15;
  undefined1 **ppuVar14;
  undefined1 *puVar16;
  undefined1 *local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_94 = &LAB_000ac7e8_1;
  iVar3 = FUN_0008bab0(param_1,0x2f);
  if (iVar3 == 0) {
    puVar7 = (undefined1 *)0x0;
    pcVar5 = param_1;
    if (param_2 == 0) {
      if (*(int *)*DAT_000d9a7c << 0x1b < 0) {
        pcVar13 = (char *)((int *)*DAT_000d9a7c)[2];
      }
      else {
        pcVar13 = (char *)FUN_00084db4("PATH");
      }
      if (((pcVar13 != (char *)0x0) && (*pcVar13 != '\0')) &&
         ((*pcVar13 != ':' || (pcVar13[1] != '\0')))) {
        iVar3 = 1;
        pcVar5 = pcVar13;
        while ((iVar12 = FUN_0008b864(pcVar5,0x3a), iVar12 != 0 && (*(char *)(iVar12 + 1) != '\0')))
        {
          pcVar5 = (char *)(iVar12 + 1);
          iVar3 = iVar3 + 1;
        }
        iVar12 = 1;
        ppuVar6 = (undefined1 **)FUN_00097610(iVar3 << 2);
        puVar16 = (undefined1 *)FUN_00097514(pcVar13);
        *ppuVar6 = puVar16;
        while (puVar16 = (undefined1 *)FUN_0008b864(puVar16,0x3a), puVar16 != (undefined1 *)0x0) {
          *puVar16 = 0;
          if (puVar16[1] == '\0') goto LAB_0001af16;
          puVar16 = puVar16 + 1;
          ppuVar6[iVar12] = puVar16;
          iVar12 = iVar12 + 1;
        }
        puVar7 = (undefined1 *)0x0;
        goto LAB_0001af16;
      }
    }
  }
  else {
    pcVar5 = (char *)(iVar3 + 1);
    puVar7 = (undefined1 *)FUN_0009763a(param_1,(int)pcVar5 - (int)param_1);
    local_94 = puVar7;
  }
  ppuVar6 = &local_94;
  iVar12 = 1;
  param_1 = pcVar5;
LAB_0001af16:
  uVar4 = FUN_0008b934(param_1);
  ppuVar14 = ppuVar6;
  do {
    ppuVar15 = ppuVar14 + 1;
    puVar16 = *ppuVar14;
    iVar3 = FUN_0009856e(puVar16);
    if (iVar3 != 0) {
LAB_0001b09e:
      iVar10 = FUN_000985a2(iVar3);
      if (iVar10 != 0) {
        if (((*param_1 != '\0') || (*(char *)(iVar10 + 0x13) != '.')) ||
           ((*(char *)(iVar10 + 0x14) != '\0' &&
            ((*(char *)(iVar10 + 0x14) != '.' || (*(char *)(iVar10 + 0x15) != '\0')))))) {
          iVar10 = iVar10 + 0x13;
          iVar8 = FUN_00097a30(iVar10,param_1);
          if (iVar8 != 0) {
            iVar9 = FUN_00081270(puVar16,iVar10);
            iVar8 = FUN_0009c2f6(iVar9,auStack_90);
            if ((iVar8 == 0) || (iVar8 = FUN_0009c2be(iVar9,auStack_90), iVar8 == 0)) {
              iVar8 = FUN_0008b934(iVar10);
              iVar9 = FUN_00097564(iVar9,iVar8 + 2);
              FUN_0008b908(iVar9,iVar10);
              if ((local_80 & 0xf000) == 0x4000) {
                *(undefined1 *)(iVar9 + iVar8) = 0x2f;
                *(undefined1 *)(iVar8 + iVar9 + 1) = 0;
              }
              else if (param_2 == 1) goto LAB_0001b064;
              puVar2 = DAT_000d9a7c;
              pbVar11 = (byte *)(iVar9 + -1);
              do {
                pbVar11 = pbVar11 + 1;
                bVar1 = *pbVar11;
                if (bVar1 == 0) {
                  iVar10 = FUN_0009012e(DAT_000d9a7c[0xd],0x404,DAT_000d9a7c[0xe]);
                  iVar8 = puVar2[0xe];
                  puVar2[0xd] = iVar10;
                  *(int *)(iVar10 + iVar8 * 4) = iVar9;
                  puVar2[0xe] = iVar8 + 1;
                  goto LAB_0001b09e;
                }
              } while ((0x1f < bVar1) && (bVar1 != 0x7f));
            }
LAB_0001b064:
            FUN_0008603c(iVar9);
          }
        }
        goto LAB_0001b09e;
      }
      FUN_00098558(iVar3);
    }
    ppuVar14 = ppuVar15;
    if (ppuVar6 + iVar12 == ppuVar15) {
      if (ppuVar6 != &local_94) {
        FUN_0008603c(*ppuVar6);
        FUN_0008603c(ppuVar6);
      }
      FUN_0008603c(puVar7);
      return uVar4;
    }
  } while( true );
}
