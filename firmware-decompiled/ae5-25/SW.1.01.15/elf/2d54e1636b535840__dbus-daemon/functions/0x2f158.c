// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f150、FUN_000306d4、FUN_0003059c、FUN_000305a8，操作全局量 LAB_0002f19c、LAB_0002f332，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f158
// 地址：0x2f158
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0002f158(int param_1,int param_2,int param_3,code *param_4,int param_5,int *param_6,
            undefined4 *param_7)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;

  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  for (piVar6 = *(int **)(*(int *)(param_1 + 4) + param_3 * 4); piVar6 != (int *)0x0;
      piVar6 = (int *)*piVar6) {
    if (param_4 == (code *)0x0) {
      if (piVar6[1] == param_2) {
LAB_0002f19c:
        if (param_6 != (int *)0x0) {
          *param_6 = *(int *)(param_1 + 4) + param_3 * 4;
        }
        if (param_7 == (undefined4 *)0x0) {
          return piVar6;
        }
        FUN_0002f150(param_1,param_7);
        return piVar6;
      }
    }
    else {
      iVar3 = (*param_4)(param_2,piVar6[1]);
      if (iVar3 == 0) goto LAB_0002f19c;
    }
  }
  if (param_5 == 0) {
    if (param_7 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    FUN_0002f150(param_1,param_7);
    return (undefined4 *)0x0;
  }
  if ((param_7 == (undefined4 *)0x0) &&
     (param_7 = (undefined4 *)FUN_000306d4(*(undefined4 *)(param_1 + 0x40)),
     param_7 == (undefined4 *)0x0)) {
    if (param_6 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    *param_6 = 0;
    return (undefined4 *)0x0;
  }
  param_7[1] = param_2;
  iVar3 = *(int *)(param_1 + 4);
  *param_7 = *(undefined4 *)(iVar3 + param_3 * 4);
  *(undefined4 **)(iVar3 + param_3 * 4) = param_7;
  if (param_6 != (int *)0x0) {
    *param_6 = iVar3 + param_3 * 4;
  }
  iVar3 = *(int *)(param_1 + 0x1c) + 1;
  *(int *)(param_1 + 0x1c) = iVar3;
  if (iVar3 < *(int *)(param_1 + 0x20)) {
    if (*(int *)(param_1 + 0x24) <= iVar3) {
      return param_7;
    }
    uVar10 = *(uint *)(param_1 + 0x18);
    if ((int)uVar10 < 0x10) {
      return param_7;
    }
    iVar11 = *(int *)(param_1 + 4);
    iVar3 = FUN_0003059c(uVar10 & 0xfffffffc);
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == 0) {
LAB_0002f332:
      *(int *)(param_1 + 4) = iVar11;
      return param_7;
    }
    uVar4 = *(uint *)(param_1 + 0x24);
    *(int *)(param_1 + 0x18) = (int)uVar10 >> 2;
    uVar5 = uVar4 + 3 & (int)uVar4 >> 0x20;
    if (uVar4 < 0xfffffffd) {
      uVar5 = uVar4;
    }
    *(uint *)(param_1 + 0x20) = uVar4;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) >> 2;
    *(int *)(param_1 + 0x24) = (int)uVar5 >> 2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x18);
    if (0x1ffffffe < (int)uVar10) {
      return param_7;
    }
    if (*(int *)(param_1 + 0x28) < 0) {
      return param_7;
    }
    iVar11 = *(int *)(param_1 + 4);
    iVar3 = FUN_0003059c(uVar10 << 4);
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == 0) goto LAB_0002f332;
    *(uint *)(param_1 + 0x18) = uVar10 << 2;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) * 4 + 3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) << 2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -2;
    if ((int)uVar10 < 1) goto LAB_0002f322;
  }
  piVar6 = (int *)(iVar11 + -4);
  do {
    piVar6 = piVar6 + 1;
    piVar2 = (int *)*piVar6;
    while (piVar2 != (int *)0x0) {
      *piVar6 = *piVar2;
      if (*(int *)(param_1 + 0x30) == 0) {
        pbVar8 = (byte *)piVar2[1];
        uVar5 = (uint)*pbVar8;
        if (uVar5 != 0) {
          pbVar9 = pbVar8 + 1;
          bVar1 = pbVar8[1];
          while (bVar1 != 0) {
            uVar5 = uVar5 * 0x1f + (uint)bVar1;
            pbVar9 = pbVar9 + 1;
            bVar1 = *pbVar9;
          }
        }
        iVar3 = (uVar5 & *(uint *)(param_1 + 0x2c)) << 2;
      }
      else if (*(int *)(param_1 + 0x30) - 1U < 2) {
        iVar3 = (piVar2[1] * 0x41c64e6d >> (*(uint *)(param_1 + 0x28) & 0xff) &
                *(uint *)(param_1 + 0x2c)) << 2;
      }
      else {
        iVar3 = 0;
      }
      iVar7 = *(int *)(param_1 + 4);
      *piVar2 = *(undefined4 *)(iVar7 + iVar3);
      *(int **)(iVar7 + iVar3) = piVar2;
      piVar2 = (int *)*piVar6;
    }
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
LAB_0002f322:
  if (iVar11 != param_1 + 8) {
    FUN_000305a8(iVar11);
  }
  return param_7;
}
