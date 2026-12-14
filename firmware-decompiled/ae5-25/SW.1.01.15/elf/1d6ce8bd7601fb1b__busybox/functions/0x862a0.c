// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098cae、FUN_0008b934、FUN_000860b8、FUN_00086128，使用字符串 ": option does not take an argument:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000862a0
// 地址：0x862a0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_000862a0(int param_1,undefined4 *param_2,char *param_3,int param_4,int *param_5,int param_6)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int local_40;
  char *local_30;

  if ((DAT_000d91f4 == 0) || (DAT_000d9de4 != 0)) {
    DAT_000d9de4 = 0;
    DAT_000dafe0 = 0;
    DAT_000d91f4 = 1;
  }
  iVar4 = DAT_000d91f4;
  if ((param_1 <= DAT_000d91f4) || (puVar15 = param_2 + DAT_000d91f4, param_2[DAT_000d91f4] == 0)) {
    return 0xffffffff;
  }
  if ((*param_3 != '+') && (*param_3 != '-')) {
    iVar16 = DAT_000d91f4;
    while( true ) {
      pcVar7 = (char *)param_2[iVar16];
      if (pcVar7 == (char *)0x0) {
        return 0xffffffff;
      }
      if ((*pcVar7 == '-') && (pcVar7[1] != '\0')) break;
      iVar16 = iVar16 + 1;
      if (param_1 == iVar16) {
        return 0xffffffff;
      }
    }
    DAT_000d91f4 = iVar16;
  }
  iVar16 = DAT_000d91f4;
  DAT_000dafdc = 0;
  if ((param_4 != 0) && (pcVar7 = (char *)param_2[DAT_000d91f4], *pcVar7 == '-')) {
    cVar2 = pcVar7[1];
    if (param_6 == 0) {
      if (cVar2 == '-') {
LAB_00086334:
        if (pcVar7[2] != '\0') goto LAB_0008633c;
      }
    }
    else if (cVar2 != '\0') {
      if (cVar2 == '-') goto LAB_00086334;
LAB_0008633c:
      if (*param_3 == '+') {
        uVar12 = 1;
      }
      else {
        uVar12 = (uint)(*param_3 == '-');
      }
      cVar3 = param_3[uVar12];
      pcVar5 = pcVar7 + 1;
      pcVar13 = pcVar7 + 2;
      if (cVar2 != '-') {
        pcVar13 = pcVar5;
      }
      iVar17 = 0;
      for (iVar11 = 0; iVar8 = *(int *)(param_4 + iVar11 * 0x10), iVar8 != 0; iVar11 = iVar11 + 1) {
        pcVar10 = (char *)(iVar8 + -1);
        pcVar14 = pcVar13;
        do {
          pcVar10 = pcVar10 + 1;
          cVar2 = *pcVar14;
          if ((cVar2 == '\0') || (cVar2 == '=')) {
            local_40 = iVar11;
            if (*pcVar10 == '\0') goto LAB_00086370;
            iVar17 = iVar17 + 1;
            local_30 = pcVar14;
            break;
          }
          pcVar14 = pcVar14 + 1;
        } while (cVar2 == *pcVar10);
      }
      if (iVar17 == 1) {
        pcVar14 = local_30;
LAB_00086370:
        if (param_6 != 0) {
          iVar17 = (int)pcVar14 - (int)pcVar5;
          iVar11 = FUN_00098cae(pcVar5,4);
          if (iVar17 == iVar11) {
            pcVar13 = param_3 + -1;
LAB_0008640a:
            do {
              pcVar13 = pcVar13 + 1;
              if (*pcVar13 == '\0') goto LAB_00086376;
              pcVar5 = pcVar7;
              pcVar10 = pcVar13;
              for (iVar11 = 0; iVar11 < iVar17; iVar11 = iVar11 + 1) {
                pcVar5 = pcVar5 + 1;
                if (*pcVar5 != *pcVar10) goto LAB_0008640a;
                pcVar10 = pcVar10 + 1;
              }
            } while (iVar17 != iVar11);
            iVar17 = 2;
            goto LAB_00086432;
          }
        }
LAB_00086376:
        puVar9 = &DAT_000d91f4;
        iVar17 = param_4 + local_40 * 0x10;
        iVar11 = DAT_000d91f4 + 1;
        if (*pcVar14 == '=') {
          if (*(int *)(iVar17 + 4) != 0) {
            puVar9 = &DAT_000dafdc;
            pcVar14 = pcVar14 + 1;
LAB_000864a8:
            DAT_000d91f4 = iVar11;
            *puVar9 = pcVar14;
            iVar11 = DAT_000d91f4;
            goto LAB_000864aa;
          }
          DAT_000dafe4 = *(undefined4 *)(iVar17 + 0xc);
          DAT_000d91f4 = iVar11;
          if ((cVar3 != ':') && (DAT_000d91f0 != 0)) {
            uVar18 = *(undefined4 *)(param_4 + local_40 * 0x10);
            uVar19 = *param_2;
            uVar6 = FUN_0008b934(uVar18);
            pcVar7 = ": option does not take an argument: ";
LAB_0008649a:
            FUN_000860b8(uVar19,pcVar7,uVar18,uVar6);
          }
        }
        else {
          if (*(int *)(iVar17 + 4) != 1) {
LAB_000864aa:
            DAT_000d91f4 = iVar11;
            if (param_5 != (int *)0x0) {
              *param_5 = local_40;
            }
            uVar6 = *(undefined4 *)(iVar17 + 0xc);
            if (*(undefined4 **)(iVar17 + 8) != (undefined4 *)0x0) {
              **(undefined4 **)(iVar17 + 8) = uVar6;
              uVar6 = 0;
            }
            goto LAB_000864be;
          }
          DAT_000dafdc = param_2[iVar11];
          if (DAT_000dafdc != 0) {
            pcVar14 = (char *)(DAT_000d91f4 + 2);
            goto LAB_000864a8;
          }
          DAT_000dafe4 = *(undefined4 *)(iVar17 + 0xc);
          if (cVar3 == ':') {
            uVar6 = 0x3a;
            DAT_000d91f4 = iVar11;
            goto LAB_000864be;
          }
          DAT_000d91f4 = iVar11;
          if (DAT_000d91f0 != 0) {
            uVar18 = *(undefined4 *)(param_4 + local_40 * 0x10);
            uVar19 = *param_2;
            uVar6 = FUN_0008b934(uVar18);
            pcVar7 = ": option requires an argument: ";
            goto LAB_0008649a;
          }
        }
LAB_000863aa:
        uVar6 = 0x3f;
        goto LAB_000864be;
      }
LAB_00086432:
      if (*(char *)(param_2[DAT_000d91f4] + 1) == '-') {
        DAT_000dafe4 = 0;
        if ((cVar3 != ':') && (DAT_000d91f0 != 0)) {
          iVar11 = param_2[DAT_000d91f4] + 2;
          uVar6 = *param_2;
          if (iVar17 == 0) {
            pcVar7 = ": unrecognized option: ";
          }
          else {
            pcVar7 = ": option is ambiguous: ";
          }
          uVar18 = FUN_0008b934(iVar11);
          FUN_000860b8(uVar6,pcVar7,iVar11,uVar18);
        }
        DAT_000d91f4 = DAT_000d91f4 + 1;
        goto LAB_000863aa;
      }
    }
  }
  uVar6 = FUN_00086128(param_1,param_2,param_3);
LAB_000864be:
  if (iVar16 <= iVar4) {
    return uVar6;
  }
  iVar16 = DAT_000d91f4 - iVar16;
  for (iVar11 = 0; iVar11 < iVar16; iVar11 = iVar11 + 1) {
    uVar18 = param_2[DAT_000d91f4 + -1];
    puVar9 = param_2 + DAT_000d91f4;
    for (iVar17 = DAT_000d91f4 + -1; iVar4 < iVar17; iVar17 = iVar17 + -1) {
      puVar1 = puVar9 + -2;
      puVar9 = puVar9 + -1;
      *puVar9 = *puVar1;
    }
    *puVar15 = uVar18;
  }
  DAT_000d91f4 = iVar4 + iVar16;
  return uVar6;
}
