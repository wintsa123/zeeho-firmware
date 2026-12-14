// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e58c、FUN_00290068、FUN_0028e2a4、FUN_0028f878、FUN_0028e80c，操作全局量 LAB_0029047e、LAB_00290462，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_002903e4
// 地址：0x2903e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_002903e4(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;

  pbVar10 = *(byte **)(param_1 + 0xc);
  uVar8 = (uint)*pbVar10;
  if (uVar8 - 0x30 < 10) {
    piVar12 = (int *)FUN_0028e58c();
    if (**(char **)(param_1 + 0xc) != 'B') {
      return piVar12;
    }
    goto LAB_0029047e;
  }
  if (uVar8 - 0x61 < 0x1a) {
    if ((uVar8 == 0x6f) && (pbVar10[1] == 0x6e)) {
      *(byte **)(param_1 + 0xc) = pbVar10 + 2;
    }
    piVar12 = (int *)FUN_00290068(param_1);
    if ((piVar12 != (int *)0x0) && (*piVar12 == 0x31)) {
      pcVar5 = *(char **)piVar12[2];
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 7 + ((undefined4 *)piVar12[2])[2];
      if ((*pcVar5 == 'l') && ((pcVar5[1] == 'i' && (pcVar5[2] == '\0')))) {
        uVar3 = FUN_0028e58c(param_1);
        piVar12 = (int *)FUN_0028e2a4(param_1,0x36,piVar12,uVar3);
      }
    }
LAB_00290462:
    uVar8 = (uint)**(byte **)(param_1 + 0xc);
  }
  else if (uVar8 - 0x43 < 2) {
    piVar6 = *(int **)(param_1 + 0x2c);
    if ((piVar6 != (int *)0x0) && ((*piVar6 == 0 || (*piVar6 == 0x18)))) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + piVar6[3];
      uVar8 = (uint)*pbVar10;
    }
    if (uVar8 == 0x43) {
      if (pbVar10[1] == 0x49) {
        *(byte **)(param_1 + 0xc) = pbVar10 + 1;
        switch(pbVar10[2]) {
        case 0x31:
          iVar2 = 1;
          *(byte **)(param_1 + 0xc) = pbVar10 + 3;
          break;
        case 0x32:
          iVar2 = 2;
          *(byte **)(param_1 + 0xc) = pbVar10 + 3;
          break;
        case 0x33:
          iVar2 = 3;
          *(byte **)(param_1 + 0xc) = pbVar10 + 3;
          break;
        case 0x34:
          iVar2 = 4;
          *(byte **)(param_1 + 0xc) = pbVar10 + 3;
          break;
        case 0x35:
          iVar2 = 5;
          *(byte **)(param_1 + 0xc) = pbVar10 + 3;
          break;
        default:
          uVar8 = (uint)pbVar10[1];
          piVar12 = (int *)0x0;
          goto LAB_00290466;
        }
        FUN_0028f878(param_1);
        piVar6 = *(int **)(param_1 + 0x2c);
      }
      else {
        switch(pbVar10[1]) {
        case 0x31:
          iVar2 = 1;
          *(byte **)(param_1 + 0xc) = pbVar10 + 2;
          break;
        case 0x32:
          iVar2 = 2;
          *(byte **)(param_1 + 0xc) = pbVar10 + 2;
          break;
        case 0x33:
          iVar2 = 3;
          *(byte **)(param_1 + 0xc) = pbVar10 + 2;
          break;
        case 0x34:
          iVar2 = 4;
          *(byte **)(param_1 + 0xc) = pbVar10 + 2;
          break;
        case 0x35:
          iVar2 = 5;
          *(byte **)(param_1 + 0xc) = pbVar10 + 2;
          break;
        default:
          goto switchD_0029050c_caseD_33;
        }
      }
      iVar9 = *(int *)(param_1 + 0x14);
      if (iVar9 < *(int *)(param_1 + 0x18)) {
        iVar4 = *(int *)(param_1 + 0x10);
        piVar12 = (int *)(iVar4 + iVar9 * 0x10);
        piVar12[1] = 0;
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        pbVar10 = *(byte **)(param_1 + 0xc);
        if (piVar6 != (int *)0x0) {
          piVar12[1] = 0;
          *(undefined4 *)(iVar4 + iVar9 * 0x10) = 7;
          piVar12[2] = iVar2;
          piVar12[3] = (int)piVar6;
          uVar8 = (uint)*pbVar10;
          goto LAB_00290466;
        }
      }
      else {
LAB_00290682:
        pbVar10 = *(byte **)(param_1 + 0xc);
      }
      piVar12 = (int *)0x0;
      uVar8 = (uint)*pbVar10;
    }
    else {
      if (uVar8 != 0x44) goto LAB_002904de;
      switch(pbVar10[1]) {
      case 0x30:
        iVar2 = 1;
        break;
      case 0x31:
        iVar2 = 2;
        break;
      case 0x32:
        iVar2 = 3;
        break;
      default:
switchD_0029050c_caseD_33:
        return (int *)0x0;
      case 0x34:
        iVar2 = 4;
        break;
      case 0x35:
        iVar2 = 5;
      }
      iVar9 = *(int *)(param_1 + 0x14);
      *(byte **)(param_1 + 0xc) = pbVar10 + 2;
      if (iVar9 < *(int *)(param_1 + 0x18)) {
        iVar4 = *(int *)(param_1 + 0x10);
        piVar12 = (int *)(iVar4 + iVar9 * 0x10);
        piVar12[1] = 0;
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        if (piVar6 == (int *)0x0) {
          uVar8 = (uint)pbVar10[2];
          piVar12 = (int *)0x0;
        }
        else {
          piVar12[1] = 0;
          *(undefined4 *)(iVar4 + iVar9 * 0x10) = 8;
          piVar12[2] = iVar2;
          piVar12[3] = (int)piVar6;
          uVar8 = (uint)pbVar10[2];
        }
      }
      else {
        uVar8 = (uint)pbVar10[2];
        piVar12 = (int *)0x0;
      }
    }
  }
  else {
    if (uVar8 == 0x4c) {
      *(byte **)(param_1 + 0xc) = pbVar10 + 1;
      piVar12 = (int *)FUN_0028e58c();
      if (piVar12 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar2 = FUN_0028e80c(param_1);
      if (iVar2 == 0) {
        return (int *)0x0;
      }
      goto LAB_00290462;
    }
    if (uVar8 != 0x55) {
      return (int *)0x0;
    }
    if (pbVar10[1] == 0x6c) {
      *(byte **)(param_1 + 0xc) = pbVar10 + 1;
      uVar8 = (uint)pbVar10[1];
      if (uVar8 == 0x6c) {
        *(byte **)(param_1 + 0xc) = pbVar10 + 2;
        iVar2 = FUN_00290160();
        if (iVar2 != 0) {
          uVar8 = (uint)**(byte **)(param_1 + 0xc);
          if (uVar8 != 0x45) goto LAB_002904de;
          *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
          iVar9 = FUN_0028e514(param_1);
          if (-1 < iVar9) {
            iVar4 = *(int *)(param_1 + 0x14);
            pbVar10 = *(byte **)(param_1 + 0xc);
            if (iVar4 < *(int *)(param_1 + 0x18)) {
              iVar11 = *(int *)(param_1 + 0x20);
              iVar7 = iVar4 * 0x10;
              iVar14 = *(int *)(param_1 + 0x10);
              iVar4 = iVar4 + 1;
              iVar13 = *(int *)(param_1 + 0x24);
              piVar12 = (int *)(iVar14 + iVar7);
              piVar12[1] = 0;
              *(int *)(param_1 + 0x14) = iVar4;
              if (iVar11 < iVar13) {
                iVar4 = iVar11 + 1;
              }
              *(undefined4 *)(iVar14 + iVar7) = 0x45;
              if (iVar11 < iVar13) {
                iVar7 = *(int *)(param_1 + 0x1c);
              }
              piVar12[2] = iVar2;
              piVar12[3] = iVar9;
              if (iVar11 < iVar13) {
                *(int **)(iVar7 + iVar11 * 4) = piVar12;
                *(int *)(param_1 + 0x20) = iVar4;
                bVar1 = *pbVar10;
              }
              else {
                piVar12 = (int *)0x0;
                bVar1 = *pbVar10;
              }
              uVar8 = (uint)bVar1;
            }
            else {
              uVar8 = (uint)*pbVar10;
              piVar12 = (int *)0x0;
            }
            goto LAB_00290466;
          }
        }
        goto LAB_00290682;
      }
    }
    else {
      if (pbVar10[1] != 0x74) {
        return (int *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar10 + 1;
      uVar8 = (uint)pbVar10[1];
      if (uVar8 == 0x74) {
        *(byte **)(param_1 + 0xc) = pbVar10 + 2;
        iVar2 = FUN_0028e514();
        if (-1 < iVar2) {
          iVar9 = *(int *)(param_1 + 0x14);
          pbVar10 = *(byte **)(param_1 + 0xc);
          if (iVar9 < *(int *)(param_1 + 0x18)) {
            iVar7 = *(int *)(param_1 + 0x20);
            iVar4 = iVar9 * 0x10;
            iVar11 = *(int *)(param_1 + 0x10);
            iVar9 = iVar9 + 1;
            iVar14 = *(int *)(param_1 + 0x24);
            piVar12 = (int *)(iVar11 + iVar4);
            piVar12[1] = 0;
            *(int *)(param_1 + 0x14) = iVar9;
            if (iVar7 < iVar14) {
              iVar9 = iVar7 + 1;
            }
            *(undefined4 *)(iVar11 + iVar4) = 0x47;
            if (iVar7 < iVar14) {
              iVar4 = *(int *)(param_1 + 0x1c);
            }
            piVar12[2] = iVar2;
            if (iVar7 < iVar14) {
              *(int **)(iVar4 + iVar7 * 4) = piVar12;
              *(int *)(param_1 + 0x20) = iVar9;
              bVar1 = *pbVar10;
            }
            else {
              piVar12 = (int *)0x0;
              bVar1 = *pbVar10;
            }
            uVar8 = (uint)bVar1;
          }
          else {
            uVar8 = (uint)*pbVar10;
            piVar12 = (int *)0x0;
          }
          goto LAB_00290466;
        }
        goto LAB_00290682;
      }
    }
LAB_002904de:
    piVar12 = (int *)0x0;
  }
LAB_00290466:
  if (uVar8 != 0x42) {
    return piVar12;
  }
LAB_0029047e:
  piVar12 = (int *)FUN_0028e650(param_1,piVar12);
  return piVar12;
}
