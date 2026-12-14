// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98ec、FUN_ram_02dc98a0、FUN_ram_02de0d10、FUN_ram_02d10b6c、FUN_ram_02e6c0e8，操作全局量 LAB_ram_02de243c、LAB_ram_02de253c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de240a
// 地址：0x2de240a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de240a(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  char *pcVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 local_94;
  undefined1 auStack_90 [96];

  iVar3 = FUN_ram_02dc98ec(param_4,param_2,0x2000);
  if (iVar3 < 1) {
    return 8;
  }
  iVar16 = param_1 - iVar3;
  uVar10 = 0;
  pcVar12 = param_2;
LAB_ram_02de243c:
  if ((iVar16 != 0) && (0x1000 < (int)pcVar12 - (int)param_2)) {
    uVar6 = (param_1 - iVar16) + (((int)pcVar12 - (int)param_2) - iVar3);
    iVar9 = iVar3 + ((int)param_2 - (int)pcVar12);
    uVar14 = uVar6 & 3;
    FUN_ram_02dc98a0(param_4,(int)param_2 - (int)pcVar12,uVar6 & 0xfffffffc,0,0);
    iVar3 = FUN_ram_02dc98ec(param_4,param_2,0x2000);
    if (iVar3 < 1) {
      return 8;
    }
    pcVar12 = param_2 + uVar14;
    iVar16 = (uVar14 + iVar16 + iVar9) - iVar3;
  }
  bVar2 = false;
  uVar14 = 0;
  uVar6 = 0;
  do {
    cVar1 = *pcVar12;
    if (((cVar1 == '\r') || (cVar1 == '\n')) || ((iVar16 == 0 && (param_2 + iVar3 + -2 < pcVar12))))
    break;
    if (cVar1 == '[') {
      iVar9 = (int)pcVar12[1];
      if (iVar9 == 0x74) {
        if (pcVar12[2] == 'i') {
          pcVar12 = pcVar12 + 4;
          pcVar4 = pcVar12;
          while( true ) {
            if (*pcVar4 == ']') break;
            pcVar4[*(int *)(param_3 + 0xb04) - (int)pcVar12] = *pcVar4;
            pcVar4 = pcVar4 + 1;
          }
          pcVar4[*(int *)(param_3 + 0xb04) - (int)pcVar12] = '\0';
          pcVar12 = pcVar4 + 1;
        }
        else {
LAB_ram_02de253c:
          if ((iVar9 - 0x30U & 0xff) < 10) {
            iVar9 = FUN_ram_02de0d10();
            iVar15 = *(int *)(param_3 + 0xb04) + uVar10 * 4;
            *(int *)(iVar15 + 100) = iVar9 * 60000;
            iVar8 = FUN_ram_02de0d10(pcVar12 + 4);
            iVar9 = iVar9 * 60000 + iVar8 * 1000;
            *(int *)(iVar15 + 100) = iVar9;
            if (pcVar12[6] == '.') {
              iVar8 = FUN_ram_02de0d10(pcVar12 + 7);
              *(int *)(iVar15 + 100) = iVar9 + iVar8 * 10;
              pcVar12 = pcVar12 + 9;
            }
            else {
              pcVar12 = pcVar12 + 6;
            }
            uVar10 = uVar10 + 1 & 0xffff;
            pcVar12 = pcVar12 + 1;
            uVar14 = uVar14 + 1 & 0xff;
            uVar10 = uVar10 * (uVar10 < 0x77) | (uint)(0x76 < uVar10) * 0x77;
          }
          else {
            do {
              pcVar12 = pcVar12 + 1;
              cVar1 = *pcVar12;
              if (((cVar1 == ']') || (cVar1 == '\r')) || (cVar1 == '\n')) break;
            } while (pcVar12 <= param_2 + iVar3 + -2);
          }
        }
      }
      else {
        if ((iVar9 != 0x61) || (pcVar12[2] != 'r')) goto LAB_ram_02de253c;
        pcVar7 = pcVar12 + 4;
        pcVar4 = pcVar7;
        while( true ) {
          pcVar12 = pcVar4 + 1;
          iVar9 = *(int *)(param_3 + 0xb04) - (int)pcVar7;
          if (*pcVar4 == ']') break;
          pcVar4[iVar9 + 0x32] = *pcVar4;
          pcVar4 = pcVar12;
        }
        pcVar4[iVar9 + 0x32] = '\0';
      }
    }
    else if (uVar14 == 0) {
      pcVar12 = pcVar12 + 1;
    }
    else {
      do {
        pcVar4 = pcVar12;
        if (bVar2) goto LAB_ram_02de2616;
        pcVar12 = pcVar4 + 1;
      } while (*pcVar4 == ' ');
      bVar2 = true;
LAB_ram_02de2616:
      for (iVar9 = 1; iVar9 <= (int)uVar14; iVar9 = iVar9 + 1) {
        *(char *)(*(int *)(param_3 + 0xb04) + (uVar10 - iVar9) * 100 + uVar6 + 0x244) = *pcVar4;
      }
      uVar6 = uVar6 + 1 & 0xffff;
      if (0x61 < uVar6) {
        pcVar4[1] = '\r';
      }
      pcVar12 = pcVar4 + 1;
    }
  } while( true );
  for (iVar9 = 1; iVar9 <= (int)uVar14; iVar9 = iVar9 + 1) {
    iVar8 = (uVar10 - iVar9) * 100;
    *(undefined1 *)(*(int *)(param_3 + 0xb04) + iVar8 + uVar6 + 0x244) = 0;
    *(undefined1 *)(iVar8 + *(int *)(param_3 + 0xb04) + uVar6 + 0x245) = 0;
  }
  if ((iVar16 == 0) && (param_2 + iVar3 + -2 < pcVar12)) {
    iVar9 = *(int *)(param_3 + 0xb04);
    *(short *)(iVar9 + 0x3124) = (short)uVar10;
    iVar3 = 0;
    puVar11 = (uint *)(iVar9 + 100);
    iVar16 = iVar9;
    while (iVar3 < (int)(uint)*(ushort *)(iVar9 + 0x3124)) {
      iVar17 = iVar16 + 0x244;
      iVar3 = iVar3 + 1;
      puVar13 = puVar11 + 1;
      iVar15 = iVar16;
      for (iVar8 = iVar3; iVar8 < (int)(uint)*(ushort *)(iVar9 + 0x3124); iVar8 = iVar8 + 1) {
        if (*puVar13 < *puVar11) {
          local_94 = 0;
          FUN_ram_02d10b6c(auStack_90,0,0x60);
          uVar10 = *puVar13;
          *puVar13 = *puVar11;
          iVar5 = iVar15 + 0x2a8;
          *puVar11 = uVar10;
          FUN_ram_02e6c0e8(&local_94,iVar5);
          FUN_ram_02d10b6c(iVar5,0,100);
          FUN_ram_02e6c0e8(iVar5,iVar17);
          FUN_ram_02d10b6c(iVar17,0,100);
          FUN_ram_02e6c0e8(iVar17,&local_94);
        }
        iVar15 = iVar15 + 100;
        puVar13 = puVar13 + 1;
      }
      iVar16 = iVar16 + 100;
      puVar11 = puVar11 + 1;
    }
    return 0;
  }
  pcVar12 = pcVar12 + 1;
  goto LAB_ram_02de243c;
}
