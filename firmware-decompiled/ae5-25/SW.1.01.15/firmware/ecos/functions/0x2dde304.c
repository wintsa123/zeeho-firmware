// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98ec、FUN_ram_02dc98a0、FUN_ram_02ddcfc0、FUN_ram_02d10b6c、FUN_ram_02e6c0e8，操作全局量 LAB_ram_02dde436、LAB_ram_02dde430，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dde304
// 地址：0x2dde304
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dde304(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  char *pcVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  undefined4 local_94;
  undefined1 auStack_90 [96];

  iVar3 = FUN_ram_02dc98ec(param_4,param_2,0x2000);
  if (iVar3 < 1) {
    return 8;
  }
  pcVar16 = (char *)(param_1 - iVar3);
  uVar9 = 0;
  pcVar12 = param_2;
  do {
    if ((pcVar16 != (char *)0x0) && (0x1000 < (int)pcVar12 - (int)param_2)) {
      iVar8 = iVar3 - (int)pcVar12;
      uVar7 = (param_1 - (int)pcVar16) + (((int)pcVar12 - (int)param_2) - iVar3);
      uVar14 = uVar7 & 3;
      FUN_ram_02dc98a0(param_4,param_1,uVar7 & 0xfffffffc,0,0);
      iVar3 = FUN_ram_02dc98ec(param_4,param_2,0x2000);
      if (iVar3 < 1) {
        return 8;
      }
      pcVar12 = param_2 + uVar14;
      pcVar16 = param_2 + (int)(pcVar16 + ((uVar14 + iVar8) - iVar3));
    }
    bVar2 = false;
    uVar14 = 0;
    uVar7 = 0;
    while (((cVar1 = *pcVar12, cVar1 != '\r' && (cVar1 != '\n')) &&
           ((pcVar16 != (char *)0x0 || (pcVar12 <= param_2 + iVar3 + -2))))) {
      if (cVar1 == '[') {
        iVar8 = (int)pcVar12[1];
        if (iVar8 == 0x74) {
          if (pcVar12[2] != 'i') goto LAB_ram_02dde436;
          pcVar12 = pcVar12 + 4;
          pcVar4 = pcVar12;
          while( true ) {
            if (*pcVar4 == ']') break;
            pcVar4[*(int *)(param_3 + 0x154) - (int)pcVar12] = *pcVar4;
            pcVar4 = pcVar4 + 1;
          }
          pcVar4[*(int *)(param_3 + 0x154) - (int)pcVar12] = '\0';
LAB_ram_02dde430:
          pcVar12 = pcVar4 + 1;
        }
        else {
          if ((iVar8 == 0x61) && (pcVar12[2] == 'r')) {
            pcVar4 = pcVar12 + 4;
            while( true ) {
              iVar8 = *(int *)(param_3 + 0x154) - (int)(pcVar12 + 4);
              if (*pcVar4 == ']') break;
              pcVar4[iVar8 + 0x32] = *pcVar4;
              pcVar4 = pcVar4 + 1;
            }
            pcVar4[iVar8 + 0x32] = '\0';
            goto LAB_ram_02dde430;
          }
LAB_ram_02dde436:
          if ((iVar8 - 0x30U & 0xff) < 10) {
            iVar8 = FUN_ram_02ddcfc0(pcVar12 + 1,2);
            iVar10 = *(int *)(param_3 + 0x154) + uVar9 * 4;
            *(int *)(iVar10 + 100) = iVar8 * 60000;
            iVar5 = FUN_ram_02ddcfc0(pcVar12 + 4,2);
            iVar8 = iVar8 * 60000 + iVar5 * 1000;
            *(int *)(iVar10 + 100) = iVar8;
            if (pcVar12[6] == '.') {
              iVar5 = FUN_ram_02ddcfc0(pcVar12 + 7,2);
              *(int *)(iVar10 + 100) = iVar8 + iVar5 * 10;
              pcVar12 = pcVar12 + 9;
            }
            else {
              pcVar12 = pcVar12 + 6;
            }
            uVar9 = uVar9 + 1 & 0xffff;
            pcVar12 = pcVar12 + 1;
            uVar14 = uVar14 + 1 & 0xff;
            uVar9 = uVar9 * (uVar9 < 0x77) | (uint)(0x76 < uVar9) * 0x77;
          }
          else {
            for (pcVar12 = pcVar12 + 1;
                (((cVar1 = *pcVar12, cVar1 != ']' && (cVar1 != '\r')) && (cVar1 != '\n')) &&
                (pcVar12 <= param_2 + iVar3 + -2)); pcVar12 = pcVar12 + 1) {
            }
          }
        }
      }
      else if (uVar14 == 0) {
        pcVar12 = pcVar12 + 1;
      }
      else {
        do {
          pcVar4 = pcVar12;
          if (bVar2) goto LAB_ram_02dde516;
          pcVar12 = pcVar4 + 1;
        } while (*pcVar4 == ' ');
        bVar2 = true;
LAB_ram_02dde516:
        for (iVar8 = 1; iVar8 <= (int)uVar14; iVar8 = iVar8 + 1) {
          *(char *)(*(int *)(param_3 + 0x154) + (uVar9 - iVar8) * 100 + uVar7 + 0x244) = *pcVar4;
        }
        uVar7 = uVar7 + 1 & 0xffff;
        if (0x61 < uVar7) {
          pcVar4[1] = '\r';
        }
        pcVar12 = pcVar4 + 1;
      }
    }
    for (iVar8 = 1; iVar8 <= (int)uVar14; iVar8 = iVar8 + 1) {
      iVar5 = (uVar9 - iVar8) * 100;
      *(undefined1 *)(*(int *)(param_3 + 0x154) + iVar5 + uVar7 + 0x244) = 0;
      *(undefined1 *)(iVar5 + *(int *)(param_3 + 0x154) + uVar7 + 0x245) = 0;
    }
    if ((pcVar16 == (char *)0x0) && (param_2 + iVar3 + -2 < pcVar12)) {
      iVar5 = *(int *)(param_3 + 0x154);
      *(short *)(iVar5 + 0x3124) = (short)uVar9;
      iVar3 = 0;
      puVar11 = (uint *)(iVar5 + 100);
      iVar8 = iVar5;
      while (iVar3 < (int)(uint)*(ushort *)(iVar5 + 0x3124)) {
        iVar17 = iVar8 + 0x244;
        iVar3 = iVar3 + 1;
        puVar13 = puVar11 + 1;
        iVar15 = iVar8;
        for (iVar10 = iVar3; iVar10 < (int)(uint)*(ushort *)(iVar5 + 0x3124); iVar10 = iVar10 + 1) {
          if (*puVar13 < *puVar11) {
            local_94 = 0;
            FUN_ram_02d10b6c(auStack_90,0,0x60);
            uVar9 = *puVar13;
            *puVar13 = *puVar11;
            iVar6 = iVar15 + 0x2a8;
            *puVar11 = uVar9;
            FUN_ram_02e6c0e8(&local_94,iVar6);
            FUN_ram_02d10b6c(iVar6,0,100);
            FUN_ram_02e6c0e8(iVar6,iVar17);
            FUN_ram_02d10b6c(iVar17,0,100);
            FUN_ram_02e6c0e8(iVar17,&local_94);
          }
          iVar15 = iVar15 + 100;
          puVar13 = puVar13 + 1;
        }
        iVar8 = iVar8 + 100;
        puVar11 = puVar11 + 1;
      }
      return 0;
    }
    pcVar12 = pcVar12 + 1;
  } while( true );
}
