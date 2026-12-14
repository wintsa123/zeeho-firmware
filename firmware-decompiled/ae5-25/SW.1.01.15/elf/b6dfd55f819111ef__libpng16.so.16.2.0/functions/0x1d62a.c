// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001d68e、LAB_0001d722，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d62a
// 地址：0x1d62a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d62a(uint *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;

  uVar3 = (undefined1)((uint)param_3 >> 8);
  uVar10 = *param_1;
  uVar2 = (undefined1)param_3;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar6 = (undefined1 *)(param_2 + uVar10);
      puVar4 = (undefined1 *)(param_2 + uVar10 * 2);
      if ((int)(param_4 << 0x18) < 0) {
        puVar9 = puVar4;
        puVar8 = puVar6;
        while (puVar8 = puVar8 + -1, (uint)((int)puVar6 - (int)puVar8) < uVar10) {
          puVar9[-1] = uVar2;
          puVar9 = puVar9 + -2;
          *puVar9 = *puVar8;
        }
        iVar7 = uVar10 * -2 + 2;
        if (uVar10 == 0) {
          iVar7 = 0;
        }
        puVar4[iVar7 + -1] = uVar2;
      }
      else {
        puVar9 = puVar6;
        while ((uint)((int)puVar6 - (int)puVar9) < uVar10) {
          puVar9 = puVar9 + -1;
          puVar4[-1] = *puVar9;
          puVar4 = puVar4 + -2;
          *puVar4 = uVar2;
        }
      }
      uVar11 = uVar10 << 1;
      *(undefined2 *)((int)param_1 + 10) = 0x1002;
      goto LAB_0001d68e;
    }
    if (*(char *)((int)param_1 + 9) != '\x10') {
      return;
    }
    puVar4 = (undefined1 *)(param_2 + uVar10 * 2);
    puVar6 = (undefined1 *)(param_2 + uVar10 * 4);
    uVar11 = 0;
    if ((param_4 & 0x80) == 0) {
      for (; uVar11 != uVar10; uVar11 = uVar11 + 1) {
        puVar6[-1] = puVar4[-1];
        puVar4 = puVar4 + -2;
        uVar1 = *puVar4;
        puVar6[-3] = uVar3;
        puVar6[-2] = uVar1;
        puVar6 = puVar6 + -4;
        *puVar6 = uVar2;
      }
      uVar11 = uVar11 << 2;
      *(undefined2 *)((int)param_1 + 10) = 0x2002;
LAB_0001d722:
      param_1[1] = uVar11;
      return;
    }
    puVar9 = puVar6;
    for (uVar11 = 1; uVar11 < uVar10; uVar11 = uVar11 + 1) {
      puVar9[-1] = uVar3;
      puVar9[-2] = uVar2;
      puVar9[-3] = puVar4[-1];
      puVar4 = puVar4 + -2;
      puVar9 = puVar9 + -4;
      *puVar9 = *puVar4;
    }
    iVar7 = uVar10 * -4 + 4;
    if (uVar10 == 0) {
      iVar7 = 0;
    }
    uVar5 = 0x2002;
    puVar6[iVar7 + -1] = uVar3;
    puVar6[iVar7 + -2] = uVar2;
  }
  else {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (*(char *)((int)param_1 + 9) != '\b') {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      puVar4 = (undefined1 *)(uVar10 * 6 + param_2);
      puVar6 = puVar4 + uVar10 * 2;
      uVar11 = 0;
      if ((param_4 & 0x80) == 0) {
        for (; uVar11 != uVar10; uVar11 = uVar11 + 1) {
          puVar6[-1] = puVar4[-1];
          puVar6[-2] = puVar4[-2];
          puVar6[-3] = puVar4[-3];
          puVar6[-4] = puVar4[-4];
          puVar6[-5] = puVar4[-5];
          puVar4 = puVar4 + -6;
          uVar1 = *puVar4;
          puVar6[-7] = uVar3;
          puVar6[-6] = uVar1;
          puVar6 = puVar6 + -8;
          *puVar6 = uVar2;
        }
        uVar11 = uVar11 << 3;
        *(undefined2 *)((int)param_1 + 10) = 0x4004;
        goto LAB_0001d722;
      }
      puVar9 = puVar6;
      for (uVar11 = 1; uVar11 < uVar10; uVar11 = uVar11 + 1) {
        puVar9[-1] = uVar3;
        puVar9[-2] = uVar2;
        puVar9[-3] = puVar4[-1];
        puVar9[-4] = puVar4[-2];
        puVar9[-5] = puVar4[-3];
        puVar9[-6] = puVar4[-4];
        puVar9[-7] = puVar4[-5];
        puVar4 = puVar4 + -6;
        puVar9 = puVar9 + -8;
        *puVar9 = *puVar4;
      }
      uVar11 = uVar10 << 3;
      iVar7 = uVar10 * -8 + 8;
      if (uVar10 == 0) {
        iVar7 = 0;
      }
      puVar6[iVar7 + -1] = uVar3;
      puVar6[iVar7 + -2] = uVar2;
      *(undefined2 *)((int)param_1 + 10) = 0x4004;
      goto LAB_0001d68e;
    }
    puVar6 = (undefined1 *)(param_2 + uVar10 * 3);
    puVar4 = puVar6 + uVar10;
    if ((int)(param_4 << 0x18) < 0) {
      puVar9 = puVar4;
      for (uVar11 = 1; uVar11 < uVar10; uVar11 = uVar11 + 1) {
        puVar9[-1] = uVar2;
        puVar9[-2] = puVar6[-1];
        puVar9[-3] = puVar6[-2];
        puVar6 = puVar6 + -3;
        puVar9 = puVar9 + -4;
        *puVar9 = *puVar6;
      }
      iVar7 = uVar10 * -4 + 4;
      if (uVar10 == 0) {
        iVar7 = 0;
      }
      puVar4[iVar7 + -1] = uVar2;
    }
    else {
      puVar9 = puVar6 + uVar10 * -3;
      while (puVar6 != puVar9) {
        puVar4[-1] = puVar6[-1];
        puVar4[-2] = puVar6[-2];
        puVar6 = puVar6 + -3;
        puVar4[-3] = *puVar6;
        puVar4 = puVar4 + -4;
        *puVar4 = uVar2;
      }
    }
    uVar5 = 0x2004;
  }
  uVar11 = uVar10 << 2;
  *(undefined2 *)((int)param_1 + 10) = uVar5;
LAB_0001d68e:
  param_1[1] = uVar11;
  return;
}
