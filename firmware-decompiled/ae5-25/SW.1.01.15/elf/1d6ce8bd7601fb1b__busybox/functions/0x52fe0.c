// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055a64、FUN_0004e4d0、FUN_0004f754、FUN_000912c4、FUN_000585a0，使用字符串 "BASH_XTRACEFD"，并访问全局量 DAT_000d9b3c，根据条件分支处理。
// 名称：FUN_00052fe0
// 地址：0x52fe0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00052fe0(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char cVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined1 *puVar21;
  int local_4c;
  undefined **local_48;
  int local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  undefined1 auStack_34 [16];

  iVar2 = DAT_000d9b3c;
  iVar12 = DAT_000d9ac8;
  pbVar1 = DAT_000d9a5c;
  iVar10 = *(int *)(param_1 + 4);
  *(int *)(DAT_000d9ac8 + 0x148) = iVar10;
  *(int *)(pbVar1 + 0x10) = iVar10;
  if (iVar2 != 0) {
    *(int *)(iVar12 + 0x148) = iVar10 - (iVar2 + -1);
  }
  FUN_00055a64(auStack_34);
  iVar2 = FUN_0004e4d0();
  pbVar1[1] = 0;
  local_4c = 2;
  local_3c = 0;
  local_48 = (undefined **)&DAT_000a3b70;
  local_40 = &local_44;
  local_44 = 0;
  iVar12 = 0;
  local_38 = &local_3c;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar3 = (undefined4 *)FUN_0004f754(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8));
    uVar13 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      uVar13 = (*(byte *)*puVar3 & 7) >> 2;
    }
    iVar12 = 0;
    for (iVar10 = *(int *)(param_1 + 0xc); piVar20 = local_38, iVar10 != 0;
        iVar10 = *(int *)(iVar10 + 4)) {
      if (((uVar13 == 0) ||
          (pcVar16 = *(char **)(iVar10 + 8), pcVar15 = (char *)FUN_000912c4(pcVar16),
          pcVar16 == pcVar15)) || (*pcVar15 != '=')) {
        uVar7 = 3;
      }
      else {
        uVar7 = 4;
      }
      FUN_000585a0(iVar10,&local_3c,uVar7);
      for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        iVar12 = iVar12 + 1;
      }
    }
  }
  iVar10 = FUN_00055970((iVar12 + 2) * 4);
  puVar14 = (undefined4 *)(iVar10 + 4);
  puVar3 = puVar14;
  piVar20 = (int *)local_3c;
  while (pbVar1 = DAT_000d9a5c, piVar20 != (int *)0x0) {
    puVar11 = piVar20 + 1;
    piVar20 = (int *)*piVar20;
    *puVar3 = *puVar11;
    puVar3 = puVar3 + 1;
  }
  *puVar3 = 0;
  iVar10 = 0;
  if (((pbVar1[0x40] != 0) && (DAT_000d9b3c == 0)) && (iVar12 != 0)) {
    iVar10 = puVar3[-1];
  }
  FUN_00057df0(*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_0005523c(*(undefined4 *)(param_1 + 0x10));
  iVar17 = DAT_000d9ac8;
  *(undefined4 *)(DAT_000d9ac8 + 0x18) = 2;
  if (((pbVar1[0x44] != 0) && (iVar5 = FUN_00055ae0("BASH_XTRACEFD"), iVar5 != 0)) &&
     (iVar6 = FUN_0009555e(), iVar6 != 0)) {
    uVar7 = FUN_0009d462(iVar5);
    *(undefined4 *)(iVar17 + 0x18) = uVar7;
  }
  uVar13 = FUN_0001ac50(*(undefined4 *)(param_1 + 0x10));
  pcVar15 = *(char **)(iVar17 + 0xd0);
  for (iVar5 = *(int *)(param_1 + 8); piVar20 = local_40, iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
    FUN_000585a0(iVar5,&local_44,4);
    FUN_0004f638(*(undefined4 *)(*piVar20 + 4));
    pcVar16 = *(char **)(*piVar20 + 4);
    iVar6 = FUN_000954ee(pcVar16,pcVar15);
    if (iVar6 == 0) {
      pcVar15 = pcVar16;
    }
  }
  if (pbVar1[0x44] != 0) {
    uVar19 = *(undefined4 *)(iVar17 + 0x18);
    uVar7 = FUN_00052184(*(int *)(iVar17 + 0x100) + 4,1);
    FUN_0009c602(uVar19,"%s",uVar7);
    puVar21 = &DAT_000a750b;
    for (piVar20 = (int *)local_44; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
      iVar5 = piVar20[1];
      pcVar16 = (char *)FUN_0008b878(iVar5,0x3d);
      if (*pcVar16 != '\0') {
        pcVar16 = pcVar16 + 1;
      }
      uVar19 = *(undefined4 *)(iVar17 + 0x18);
      uVar7 = FUN_00095642();
      FUN_0009c602(uVar19,"%s%.*s%s",puVar21,(int)pcVar16 - iVar5,iVar5,uVar7);
      puVar21 = &LAB_000c5d0c_1;
    }
    for (piVar20 = (int *)local_3c; uVar7 = *(undefined4 *)(iVar17 + 0x18), piVar20 != (int *)0x0;
        piVar20 = (int *)*piVar20) {
      iVar5 = FUN_000551a0(piVar20[1]);
      if (iVar5 == 0) {
        uVar19 = FUN_00095642(piVar20[1]);
      }
      else {
        uVar19 = FUN_00057430(piVar20[1]);
      }
      FUN_0009c602(uVar7,"%s%s",puVar21,uVar19);
      puVar21 = &LAB_000c5d0c_1;
    }
    FUN_00097132(uVar7,&DAT_000bb1ac,1);
  }
  if (iVar12 == 0) {
    uVar18 = 0xffffffff;
LAB_00053314:
    if (uVar13 == 0) {
      if (local_4c == 1) {
        FUN_0004ea14();
        FUN_000578e0(0,0);
        iVar12 = FUN_0004f774(local_48,iVar12,puVar14,param_2);
        iVar17 = 0;
        if (iVar12 != 0) {
LAB_00053420:
                    /* WARNING: Subroutine does not return */
          FUN_0008a0a4(*(undefined4 *)(DAT_000d9a5c + 0x24),1);
        }
      }
      else {
        if (local_4c != 2) {
          if ((-1 < param_2 << 0x1f) || (pbVar1[0xcc] != 0)) {
            *(int *)(pbVar1 + 0x28) = *(int *)(pbVar1 + 0x28) + 1;
            iVar12 = FUN_000557d8(1);
            iVar17 = FUN_00057bc0(iVar12,param_1,0);
            if (iVar17 != 0) {
              iVar17 = 0;
              uVar13 = FUN_00057a4c(iVar12);
              FUN_0005551c();
              goto LAB_0005335e;
            }
            FUN_00055504();
          }
          FUN_00056508(local_44,0x11);
          FUN_00057794(*puVar14,puVar14,pcVar15,local_48);
        }
        iVar17 = 0;
LAB_000533b6:
        if ((((uVar18 == 1) || (iVar12 == 0)) && (FUN_0004ea14(1), iVar17 != 0)) && (1 < iVar12)) {
          FUN_00056508(local_44,1);
        }
        FUN_000578e0(0);
        iVar12 = FUN_00052eec(local_48,iVar12,puVar14,param_2);
        if (iVar12 != 0) {
          if ((*(int *)(pbVar1 + 0x38) != 1) || (uVar18 == 1)) goto LAB_00053420;
          FUN_00055504();
        }
      }
      uVar13 = (uint)*DAT_000d9a5c;
      goto LAB_0005335e;
    }
    iVar17 = 0;
  }
  else {
    uVar7 = 1;
    uVar18 = 0xffffffff;
    pcVar16 = pcVar15 + 5;
    pcVar15 = pcVar16;
    while (FUN_0005269c(*puVar14,&local_4c,uVar7,pcVar15), local_4c != -1) {
      if (local_4c != 2) goto LAB_00053314;
      if (uVar18 == 0xffffffff) {
        uVar18 = (byte)**local_48 & 1;
      }
      if (local_48 == &PTR_s_3exec_000a3a78) {
        iVar17 = 1;
LAB_0005343e:
        if (uVar13 == 0) goto LAB_000533b6;
        goto LAB_00053162;
      }
      if (local_48 != &PTR_s_2command_000a3a58) {
LAB_00053446:
        iVar17 = 0;
        goto LAB_0005343e;
      }
      puVar3 = puVar14;
      pcVar15 = pcVar16;
      while( true ) {
        puVar11 = puVar3 + 1;
        pcVar8 = (char *)*puVar11;
        if (pcVar8 == (char *)0x0) goto LAB_00053446;
        if ((*pcVar8 != '-') || (cVar9 = pcVar8[1], cVar9 == '\0')) goto LAB_000532c0;
        if ((cVar9 == '-') && (pcVar8[2] == '\0')) break;
        pcVar8 = pcVar8 + 2;
        do {
          if (cVar9 != 'p') goto LAB_00053446;
          cVar9 = *pcVar8;
          pcVar15 = "/bin:/usr/bin";
          pcVar8 = pcVar8 + 1;
          puVar3 = puVar11;
        } while (cVar9 != '\0');
      }
      if (puVar3[2] == 0) goto LAB_00053446;
      puVar11 = puVar3 + 2;
LAB_000532c0:
      uVar7 = 5;
      iVar12 = iVar12 - ((int)puVar11 - (int)puVar14 >> 2);
      puVar14 = puVar11;
    }
    iVar17 = 0;
    uVar13 = 0x7f;
    FUN_00055e08();
  }
LAB_00053162:
  *DAT_000d9a5c = (byte)uVar13;
  if (uVar18 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0005546c(1);
  }
LAB_0005335e:
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00055ef8(iVar17);
  }
  while (iVar4 != *(int *)(DAT_000d9ac8 + 0x14)) {
    FUN_00055ef8(0);
  }
  while (iVar2 != DAT_000d9b54) {
    FUN_0004ea14(0);
  }
  if (iVar10 != 0) {
    FUN_000955e2(&DAT_000b1ba2,iVar10);
  }
  FUN_00055928(auStack_34);
  return uVar13;
}
