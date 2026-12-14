// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e2a4、FUN_00290c50、FUN_0028e548、FUN_0028f878、FUN_002903e4，操作全局量 LAB_0028eba6、LAB_0028eaf2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0028eab4
// 地址：0x28eab4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_0028eab4(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint local_2c [2];

  pbVar15 = *(byte **)(param_1 + 0xc);
  local_2c[0] = 0;
  if (*pbVar15 == param_2) {
    *(byte **)(param_1 + 0xc) = pbVar15 + 1;
    uVar11 = FUN_0028e2a4(param_1,0x2e,0);
    return uVar11;
  }
  puVar17 = local_2c;
  do {
    uVar16 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = 1;
    uVar11 = (uint)*pbVar15;
    if (uVar11 == 0x4c) {
      iVar12 = FUN_00290c50(param_1);
LAB_0028eba6:
      *(undefined4 *)(param_1 + 0x34) = uVar16;
      if (iVar12 == 0) {
        return 0;
      }
    }
    else {
      if (uVar11 == 0x54) {
        iVar12 = FUN_0028e548(param_1);
        goto LAB_0028eba6;
      }
      if (uVar11 == 0x73) {
        if (pbVar15[1] == 0x72) {
          *(byte **)(param_1 + 0xc) = pbVar15 + 2;
          uVar3 = FUN_0028f878(param_1);
          uVar7 = FUN_002903e4(param_1);
          if (**(char **)(param_1 + 0xc) == 'I') {
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar6 = FUN_0028f43c(param_1);
            uVar7 = FUN_0028e2a4(param_1,4,uVar7,uVar6);
          }
          iVar12 = FUN_0028e2a4(param_1,1,uVar3,uVar7);
        }
        else {
          if (pbVar15[1] != 0x70) goto LAB_0028eaf2;
          *(byte **)(param_1 + 0xc) = pbVar15 + 2;
          uVar3 = FUN_0028efd0(param_1);
          iVar12 = FUN_0028e2a4(param_1,0x4a,uVar3,0);
        }
        goto LAB_0028eba6;
      }
      if (uVar11 == 0x66) {
        if (pbVar15[1] != 0x70) goto LAB_0028eaf2;
        *(byte **)(param_1 + 0xc) = pbVar15 + 2;
        if (pbVar15[2] == 0x54) {
          iVar4 = 0;
          *(byte **)(param_1 + 0xc) = pbVar15 + 3;
        }
        else {
          uVar11 = FUN_0028e514(param_1);
          if ((~uVar11 & 0x7fffffff) == 0) goto switchD_0028ebc6_caseD_2;
          iVar4 = uVar11 + 1;
        }
        iVar13 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar13) goto switchD_0028ebc6_caseD_2;
        iVar8 = *(int *)(param_1 + 0x10);
        iVar12 = iVar8 + iVar13 * 0x10;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar13 + 1;
        *(undefined4 *)(iVar8 + iVar13 * 0x10) = 6;
        *(int *)(iVar12 + 8) = iVar4;
      }
      else {
        if (9 < uVar11 - 0x30) {
          if (uVar11 == 0x6f) {
            if (pbVar15[1] == 0x6e) {
              *(byte **)(param_1 + 0xc) = pbVar15 + 2;
              goto LAB_0028eb34;
            }
          }
          else if (((uVar11 == 0x69) || (uVar11 == 0x74)) && (pbVar15[1] == 0x6c)) {
            if (uVar11 == 0x74) {
              uVar3 = FUN_0028f878(param_1);
              pbVar15 = *(byte **)(param_1 + 0xc);
              if (pbVar15[1] == 0) goto switchD_0028ebc6_caseD_2;
            }
            else {
              uVar3 = 0;
            }
            *(byte **)(param_1 + 0xc) = pbVar15 + 2;
            uVar7 = FUN_0028eab4(param_1,0x45);
            iVar12 = FUN_0028e2a4(param_1,0x30,uVar3,uVar7);
            goto LAB_0028eba6;
          }
LAB_0028eaf2:
          piVar2 = (int *)FUN_00290068(param_1);
          if (piVar2 == (int *)0x0) goto LAB_0028ee2a;
          iVar12 = *piVar2;
          if (iVar12 != 0x31) {
            if (iVar12 == 0x32) {
              switch(piVar2[2]) {
              case 0:
                goto switchD_0028ebc6_caseD_0;
              case 1:
                goto switchD_0028ebc6_caseD_1;
              default:
                goto switchD_0028ebc6_caseD_2;
              }
            }
            if (iVar12 != 0x33) goto switchD_0028ebc6_caseD_2;
            if (**(char **)(param_1 + 0xc) == '_') {
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              uVar3 = FUN_0028eab4(param_1,0x45);
              goto LAB_0028ec4c;
            }
switchD_0028ebc6_caseD_1:
            uVar3 = FUN_0028efd0(param_1);
LAB_0028ec4c:
            iVar12 = FUN_0028e2a4(param_1,0x36,piVar2,uVar3);
            goto LAB_0028eba6;
          }
          puVar5 = (undefined4 *)piVar2[2];
          pcVar14 = (char *)*puVar5;
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + puVar5[2] + -2;
          if ((*pcVar14 == 's') && (pcVar14[1] == 't')) {
            if (pcVar14[2] != '\0') {
              switch(puVar5[3]) {
              case 0:
                goto switchD_0028ebc6_caseD_0;
              case 1:
                goto switchD_0028ef70_caseD_1;
              case 2:
                goto switchD_0028ef70_caseD_2;
              case 3:
                if (pcVar14 == (char *)0x0) goto switchD_0028ebc6_caseD_2;
                goto switchD_0028ec60_caseD_3;
              default:
                goto switchD_0028ebc6_caseD_2;
              }
            }
            uVar3 = FUN_0028f878(param_1);
            goto LAB_0028ec4c;
          }
          switch(puVar5[3]) {
          case 0:
switchD_0028ebc6_caseD_0:
            iVar12 = FUN_0028e2a4(param_1,0x35,piVar2,0);
            break;
          case 1:
            if (pcVar14 == (char *)0x0) goto switchD_0028ebc6_caseD_1;
switchD_0028ef70_caseD_1:
            cVar9 = *pcVar14;
            if ((cVar9 == 'm' || cVar9 == 'p') && (pcVar14[1] == cVar9)) {
              if (**(char **)(param_1 + 0xc) == '_') {
                bVar1 = false;
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                cVar9 = *pcVar14;
              }
              else {
                bVar1 = true;
              }
            }
            else {
              bVar1 = false;
            }
            if (((cVar9 == 's') && (pcVar14[1] == 'P')) && (pcVar14[2] == '\0')) {
              uVar3 = FUN_0028f43c(param_1);
            }
            else {
              uVar3 = FUN_0028efd0(param_1);
            }
            if (bVar1) {
              uVar3 = FUN_0028e2a4(param_1,0x38,uVar3);
            }
            goto LAB_0028ec4c;
          case 2:
switchD_0028ef70_caseD_2:
            if (pcVar14 == (char *)0x0) {
switchD_0028ebc6_caseD_2:
              *(undefined4 *)(param_1 + 0x34) = uVar16;
              return 0;
            }
            if ((*(byte **)piVar2[2])[1] == 99) {
              uVar10 = (uint)**(byte **)piVar2[2];
              uVar11 = uVar10 - 0x72;
              if (1 < uVar11) {
                uVar11 = uVar10 - 99;
              }
              if (1 < uVar11) goto LAB_0028ed3c;
              uVar3 = FUN_0028f878(param_1);
            }
            else {
LAB_0028ed3c:
              if (*pcVar14 == 'f') {
                uVar3 = FUN_00290068(param_1);
              }
              else {
                uVar3 = FUN_0028efd0(param_1);
              }
            }
            cVar9 = *pcVar14;
            if (cVar9 == 'c') {
              if ((pcVar14[1] != 'l') || (pcVar14[2] != '\0')) goto LAB_0028eea4;
              uVar7 = FUN_0028eab4(param_1,0x45);
            }
            else if ((((cVar9 == 'd') || (cVar9 == 'p')) && (pcVar14[1] == 't')) &&
                    (pcVar14[2] == '\0')) {
              uVar7 = FUN_002903e4(param_1);
              if (**(char **)(param_1 + 0xc) == 'I') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar6 = FUN_0028f43c(param_1);
                uVar7 = FUN_0028e2a4(param_1,4,uVar7,uVar6);
              }
            }
            else {
LAB_0028eea4:
              uVar7 = FUN_0028efd0(param_1);
            }
            uVar3 = FUN_0028e2a4(param_1,0x38,uVar3,uVar7);
            iVar12 = FUN_0028e2a4(param_1,0x37,piVar2,uVar3);
            break;
          case 3:
switchD_0028ec60_caseD_3:
            cVar9 = *pcVar14;
            if (cVar9 == 'q') {
              if ((pcVar14[1] != 'u') || (pcVar14[2] != '\0')) goto switchD_0028ebc6_caseD_2;
              uVar3 = FUN_0028efd0(param_1);
LAB_0028ee4a:
              uVar7 = FUN_0028efd0(param_1);
              uVar11 = FUN_0028efd0(param_1);
              if (uVar11 == 0) {
                *(undefined4 *)(param_1 + 0x34) = uVar16;
                return 0;
              }
            }
            else {
              if (cVar9 == 'f') {
                uVar3 = FUN_00290068(param_1);
                goto LAB_0028ee4a;
              }
              if ((cVar9 != 'n') ||
                 (cVar9 = pcVar14[1], uVar11 = (uint)(cVar9 != 'w' && cVar9 != 'a'),
                 cVar9 != 'w' && cVar9 != 'a')) goto switchD_0028ebc6_caseD_2;
              uVar3 = FUN_0028eab4(param_1,0x5f);
              uVar7 = FUN_0028f878(param_1);
              pcVar14 = *(char **)(param_1 + 0xc);
              cVar9 = *pcVar14;
              if (cVar9 == 'E') {
                *(char **)(param_1 + 0xc) = pcVar14 + 1;
              }
              else if (cVar9 == 'p') {
                if (pcVar14[1] != 'i') goto switchD_0028ebc6_caseD_2;
                *(char **)(param_1 + 0xc) = pcVar14 + 2;
                uVar11 = FUN_0028eab4(param_1,0x45,uVar7);
              }
              else {
                if (cVar9 != 'i') goto switchD_0028ebc6_caseD_2;
                if (pcVar14[1] != 'l') {
                  *(undefined4 *)(param_1 + 0x34) = uVar16;
                  return uVar11;
                }
                uVar11 = FUN_0028efd0(param_1);
              }
            }
            uVar7 = FUN_0028e2a4(param_1,0x3b,uVar7,uVar11);
            uVar3 = FUN_0028e2a4(param_1,0x3a,uVar3,uVar7);
            iVar12 = FUN_0028e2a4(param_1,0x39,piVar2,uVar3);
            break;
          default:
            goto switchD_0028ebc6_caseD_2;
          }
          goto LAB_0028eba6;
        }
LAB_0028eb34:
        iVar12 = FUN_002903e4(param_1);
        if (iVar12 == 0) {
LAB_0028ee2a:
          *(undefined4 *)(param_1 + 0x34) = uVar16;
          return 0;
        }
        if (**(char **)(param_1 + 0xc) == 'I') {
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          uVar3 = FUN_0028f43c(param_1);
          iVar12 = FUN_0028e2a4(param_1,4,iVar12,uVar3);
          goto LAB_0028eba6;
        }
      }
      *(undefined4 *)(param_1 + 0x34) = uVar16;
    }
    uVar11 = FUN_0028e2a4(param_1,0x2e,iVar12,0);
    *puVar17 = uVar11;
    if (uVar11 == 0) {
      return 0;
    }
    pbVar15 = *(byte **)(param_1 + 0xc);
    puVar17 = (uint *)(uVar11 + 0xc);
    if (*pbVar15 == param_2) {
      *(byte **)(param_1 + 0xc) = pbVar15 + 1;
      return local_2c[0];
    }
  } while( true );
}
