// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9de9c、FUN_41c9fe20、FUN_41c9db84、FUN_41c9f628、FUN_41c9e1b0，操作全局量 LAB_41ca0298、LAB_41ca0212，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41ca01d8
// 地址：0x41ca01d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int * FUN_41ca01d8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  pbVar6 = *(byte **)(param_1 + 0xc);
  uVar8 = (uint)*pbVar6;
  if (uVar8 - 0x30 < 10) {
    piVar1 = (int *)FUN_41c9de9c();
    if (**(char **)(param_1 + 0xc) != 'B') {
      return piVar1;
    }
    goto LAB_41ca0298;
  }
  if (uVar8 - 0x61 < 0x1a) {
    if ((uVar8 == 0x6f) && (pbVar6[1] == 0x6e)) {
      *(byte **)(param_1 + 0xc) = pbVar6 + 2;
    }
    piVar1 = (int *)FUN_41c9fe20(param_1);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0x32)) {
      pcVar5 = *(char **)piVar1[2];
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 7 + ((undefined4 *)piVar1[2])[2];
      if ((*pcVar5 == 'l') && ((pcVar5[1] == 'i' && (pcVar5[2] == '\0')))) {
        uVar3 = FUN_41c9de9c(param_1);
        piVar1 = (int *)FUN_41c9db84(param_1,0x37,piVar1,uVar3);
        uVar8 = (uint)**(byte **)(param_1 + 0xc);
        goto LAB_41ca0212;
      }
    }
LAB_41ca020e:
    uVar8 = (uint)**(byte **)(param_1 + 0xc);
  }
  else if (uVar8 - 0x43 < 2) {
    piVar4 = *(int **)(param_1 + 0x28);
    if ((piVar4 == (int *)0x0) || ((*piVar4 != 0 && (*piVar4 != 0x18)))) {
      if (uVar8 != 0x43) goto LAB_41ca0368;
    }
    else {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + piVar4[3];
      uVar8 = (uint)*pbVar6;
      if (uVar8 != 0x43) {
        if (uVar8 != 0x44) goto LAB_41ca02fa;
LAB_41ca0368:
        switch(pbVar6[1]) {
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
          piVar1 = (int *)0x0;
          goto LAB_41ca0212;
        case 0x34:
          iVar2 = 4;
          break;
        case 0x35:
          iVar2 = 5;
        }
        iVar9 = *(int *)(param_1 + 0x14);
        *(byte **)(param_1 + 0xc) = pbVar6 + 2;
        if (iVar9 < *(int *)(param_1 + 0x18)) {
          iVar7 = *(int *)(param_1 + 0x10);
          piVar1 = (int *)(iVar7 + iVar9 * 0x10);
          piVar1[1] = 0;
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          if (piVar4 == (int *)0x0) {
            uVar8 = (uint)pbVar6[2];
            piVar1 = (int *)0x0;
          }
          else {
            piVar1[1] = 0;
            *(undefined4 *)(iVar7 + iVar9 * 0x10) = 8;
            piVar1[2] = iVar2;
            piVar1[3] = (int)piVar4;
            uVar8 = (uint)pbVar6[2];
          }
        }
        else {
          uVar8 = (uint)pbVar6[2];
          piVar1 = (int *)0x0;
        }
        goto LAB_41ca0212;
      }
    }
    uVar8 = (uint)pbVar6[1];
    if (uVar8 == 0x49) {
      *(byte **)(param_1 + 0xc) = pbVar6 + 1;
      uVar8 = (uint)pbVar6[2];
      if (4 < uVar8 - 0x31) {
        uVar8 = (uint)pbVar6[1];
        piVar1 = (int *)0x0;
        goto LAB_41ca0212;
      }
      *(byte **)(param_1 + 0xc) = pbVar6 + 3;
      FUN_41c9f628(param_1);
      piVar4 = *(int **)(param_1 + 0x28);
    }
    else {
      if (4 < uVar8 - 0x31) {
        return (int *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar6 + 2;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 < *(int *)(param_1 + 0x18)) {
      iVar9 = *(int *)(param_1 + 0x10);
      piVar1 = (int *)(iVar9 + iVar2 * 0x10);
      piVar1[1] = 0;
      *(int *)(param_1 + 0x14) = iVar2 + 1;
      pbVar6 = *(byte **)(param_1 + 0xc);
      if (piVar4 == (int *)0x0) {
        uVar8 = (uint)*pbVar6;
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = 0;
        *(undefined4 *)(iVar9 + iVar2 * 0x10) = 7;
        piVar1[2] = uVar8 - 0x30;
        piVar1[3] = (int)piVar4;
        uVar8 = (uint)*pbVar6;
      }
      goto LAB_41ca0212;
    }
LAB_41ca042c:
    pbVar6 = *(byte **)(param_1 + 0xc);
LAB_41ca042e:
    uVar8 = (uint)*pbVar6;
    piVar1 = (int *)0x0;
  }
  else {
    if (uVar8 == 0x4c) {
      *(byte **)(param_1 + 0xc) = pbVar6 + 1;
      piVar1 = (int *)FUN_41c9de9c();
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar2 = FUN_41c9e1b0(param_1);
      if (iVar2 == 0) {
        return (int *)0x0;
      }
      goto LAB_41ca020e;
    }
    if (uVar8 != 0x55) {
      return (int *)0x0;
    }
    if (pbVar6[1] != 0x6c) {
      if (pbVar6[1] != 0x74) {
        return (int *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar6 + 1;
      uVar8 = (uint)pbVar6[1];
      if (uVar8 != 0x74) goto LAB_41ca02fa;
      *(byte **)(param_1 + 0xc) = pbVar6 + 2;
      iVar2 = FUN_41c9de2c();
      if ((-1 < iVar2) && (iVar9 = *(int *)(param_1 + 0x14), iVar9 < *(int *)(param_1 + 0x18))) {
        iVar10 = *(int *)(param_1 + 0x10);
        iVar7 = *(int *)(param_1 + 0x20);
        iVar11 = *(int *)(param_1 + 0x24);
        piVar1 = (int *)(iVar10 + iVar9 * 0x10);
        piVar1[1] = 0;
        *(int *)(param_1 + 0x14) = iVar9 + 1;
        *(undefined4 *)(iVar10 + iVar9 * 0x10) = 0x48;
        piVar1[2] = iVar2;
        if (iVar7 < iVar11) {
LAB_41ca027a:
          pbVar6 = *(byte **)(param_1 + 0xc);
          *(int **)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = piVar1;
          *(int *)(param_1 + 0x20) = iVar7 + 1;
          uVar8 = (uint)*pbVar6;
          goto LAB_41ca0212;
        }
      }
      goto LAB_41ca042c;
    }
    *(byte **)(param_1 + 0xc) = pbVar6 + 1;
    uVar8 = (uint)pbVar6[1];
    if (uVar8 == 0x6c) {
      *(byte **)(param_1 + 0xc) = pbVar6 + 2;
      iVar2 = FUN_41c9ff1c();
      pbVar6 = *(byte **)(param_1 + 0xc);
      if (iVar2 == 0) goto LAB_41ca042e;
      uVar8 = (uint)*pbVar6;
      if (uVar8 == 0x45) {
        *(byte **)(param_1 + 0xc) = pbVar6 + 1;
        iVar9 = FUN_41c9de2c(param_1);
        if ((-1 < iVar9) && (iVar10 = *(int *)(param_1 + 0x14), iVar10 < *(int *)(param_1 + 0x18)))
        {
          iVar11 = *(int *)(param_1 + 0x10);
          iVar7 = *(int *)(param_1 + 0x20);
          iVar12 = *(int *)(param_1 + 0x24);
          piVar1 = (int *)(iVar11 + iVar10 * 0x10);
          piVar1[1] = 0;
          *(int *)(param_1 + 0x14) = iVar10 + 1;
          *(undefined4 *)(iVar11 + iVar10 * 0x10) = 0x46;
          piVar1[2] = iVar2;
          piVar1[3] = iVar9;
          if (iVar7 < iVar12) goto LAB_41ca027a;
        }
        goto LAB_41ca042c;
      }
    }
LAB_41ca02fa:
    piVar1 = (int *)0x0;
  }
LAB_41ca0212:
  if (uVar8 != 0x42) {
    return piVar1;
  }
LAB_41ca0298:
  piVar1 = (int *)FUN_41c9df78(param_1,piVar1);
  return piVar1;
}
