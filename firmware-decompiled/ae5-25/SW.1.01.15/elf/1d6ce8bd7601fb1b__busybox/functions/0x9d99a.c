// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009dadc、LAB_0009dad4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d99a
// 地址：0x9d99a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d99a(uint *param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  for (; (((uint)param_2 & 3) != 0 && (param_3 != 0)); param_3 = param_3 - 1) {
    *(char *)param_1 = (char)*param_2;
    param_2 = (uint *)((int)param_2 + 1);
    param_1 = (uint *)((int)param_1 + 1);
  }
  uVar14 = (uint)param_1 & 3;
  if (uVar14 == 0) {
    puVar6 = param_1;
    puVar8 = param_2;
    uVar14 = param_3;
    while( true ) {
      if (uVar14 < 0x10) break;
      uVar14 = uVar14 - 0x10;
      *puVar6 = *puVar8;
      puVar6[1] = puVar8[1];
      puVar6[2] = puVar8[2];
      puVar6[3] = puVar8[3];
      puVar6 = puVar6 + 4;
      puVar8 = puVar8 + 4;
    }
    uVar14 = param_3 >> 4;
    puVar10 = param_1 + uVar14 * 4;
    puVar12 = param_2 + uVar14 * 4;
    puVar6 = puVar12;
    puVar8 = puVar10;
    if ((int)(param_3 << 0x1c) < 0) {
      puVar8 = puVar10 + 2;
      puVar6 = puVar12 + 2;
      param_1[uVar14 * 4] = param_2[uVar14 * 4];
      puVar10[1] = puVar12[1];
    }
    puVar10 = puVar8;
    puVar12 = puVar6;
    if ((int)(param_3 * 0x20000000) < 0) {
      puVar12 = puVar6 + 1;
      puVar10 = puVar8 + 1;
      *puVar8 = *puVar6;
    }
    puVar6 = puVar12;
    puVar8 = puVar10;
    if ((int)(param_3 * 0x40000000) < 0) {
      puVar6 = (uint *)((int)puVar12 + 2);
      puVar8 = (uint *)((int)puVar10 + 2);
      *(char *)puVar10 = (char)*puVar12;
      *(undefined1 *)((int)puVar10 + 1) = *(undefined1 *)((int)puVar12 + 1);
    }
    if ((int)(param_3 * -0x80000000) < 0) {
      *(char *)puVar8 = (char)*puVar6;
      return;
    }
    return;
  }
  if (param_3 < 0x20) goto LAB_0009dadc;
  uVar2 = (undefined1)*param_2;
  uVar11 = *param_2;
  if (uVar14 == 2) {
    uVar1 = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)param_1 = uVar2;
    *(undefined1 *)((int)param_1 + 1) = uVar1;
    puVar4 = (undefined1 *)((int)param_2 + 2);
    puVar9 = (undefined1 *)((int)param_1 + 0x12);
    do {
      uVar13 = *(uint *)(puVar4 + 2);
      puVar5 = puVar4 + 0x10;
      uVar14 = *(uint *)(puVar4 + 6);
      uVar15 = *(uint *)(puVar4 + 10);
      *(uint *)(puVar9 + -0x10) = uVar13 << 0x10 | uVar11 >> 0x10;
      *(uint *)(puVar9 + -8) = uVar15 << 0x10 | uVar14 >> 0x10;
      uVar11 = *(uint *)(puVar4 + 0xe);
      *(uint *)(puVar9 + -0xc) = uVar14 << 0x10 | uVar13 >> 0x10;
      *(uint *)(puVar9 + -4) = uVar11 << 0x10 | uVar15 >> 0x10;
      puVar4 = puVar5;
      puVar9 = puVar9 + 0x10;
    } while ((undefined1 *)0x11 < (undefined1 *)((int)param_2 + (param_3 - (int)puVar5)));
    iVar7 = param_3 - 0x12;
    uVar14 = param_3 - 0x14 >> 4;
    param_2 = (uint *)((undefined1 *)((int)param_2 + 2) + (uVar14 + 1) * 0x10);
    iVar3 = (uVar14 + 1) * 0x10 + 2;
LAB_0009dad4:
    uVar11 = 0xfffffff0;
  }
  else {
    if (uVar14 != 3) {
      uVar1 = *(undefined1 *)((int)param_2 + 2);
      *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
      *(undefined1 *)((int)param_1 + 2) = uVar1;
      *(undefined1 *)param_1 = uVar2;
      puVar4 = (undefined1 *)((int)param_2 + 3);
      puVar9 = (undefined1 *)((int)param_1 + 0x13);
      do {
        uVar13 = *(uint *)(puVar4 + 1);
        puVar5 = puVar4 + 0x10;
        uVar14 = *(uint *)(puVar4 + 5);
        uVar15 = *(uint *)(puVar4 + 9);
        *(uint *)(puVar9 + -0x10) = uVar13 << 8 | uVar11 >> 0x18;
        *(uint *)(puVar9 + -8) = uVar15 << 8 | uVar14 >> 0x18;
        uVar11 = *(uint *)(puVar4 + 0xd);
        *(uint *)(puVar9 + -0xc) = uVar14 << 8 | uVar13 >> 0x18;
        *(uint *)(puVar9 + -4) = uVar11 << 8 | uVar15 >> 0x18;
        puVar4 = puVar5;
        puVar9 = puVar9 + 0x10;
      } while ((undefined1 *)0x10 < (undefined1 *)((int)param_2 + (param_3 - (int)puVar5)));
      iVar7 = param_3 - 0x13;
      uVar14 = param_3 - 0x14 >> 4;
      param_2 = (uint *)((undefined1 *)((int)param_2 + 3) + (uVar14 + 1) * 0x10);
      iVar3 = (uVar14 + 1) * 0x10 + 3;
      goto LAB_0009dad4;
    }
    *(undefined1 *)param_1 = uVar2;
    puVar4 = (undefined1 *)((int)param_1 + 0x11);
    puVar9 = (undefined1 *)((int)param_2 + 1);
    do {
      uVar14 = *(uint *)(puVar9 + 3);
      puVar5 = puVar9 + 0x10;
      uVar13 = *(uint *)(puVar9 + 7);
      *(uint *)(puVar4 + -0x10) = uVar14 << 0x18 | uVar11 >> 8;
      *(uint *)(puVar4 + -0xc) = uVar13 << 0x18 | uVar14 >> 8;
      uVar14 = *(uint *)(puVar9 + 0xb);
      *(uint *)(puVar4 + -8) = uVar14 << 0x18 | uVar13 >> 8;
      uVar11 = *(uint *)(puVar9 + 0xf);
      *(uint *)(puVar4 + -4) = uVar11 << 0x18 | uVar14 >> 8;
      puVar4 = puVar4 + 0x10;
      puVar9 = puVar5;
    } while ((undefined1 *)0x12 < (undefined1 *)((int)param_2 + (param_3 - (int)puVar5)));
    iVar7 = param_3 - 0x11;
    uVar11 = param_3 - 0x14 >> 4;
    param_2 = (uint *)((undefined1 *)((int)param_2 + 1) + (uVar11 + 1) * 0x10);
    uVar14 = 0xfffffff0;
    iVar3 = (uVar11 + 1) * 0x10 + 1;
  }
  param_1 = (uint *)((int)param_1 + iVar3);
  param_3 = uVar14 * uVar11 + iVar7;
LAB_0009dadc:
  puVar6 = param_2;
  puVar8 = param_1;
  if ((int)(param_3 << 0x1b) < 0) {
    puVar8 = param_1 + 4;
    puVar6 = param_2 + 4;
    *(char *)param_1 = (char)*param_2;
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
    *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
    *(char *)(param_1 + 1) = (char)param_2[1];
    *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
    *(undefined1 *)((int)param_1 + 7) = *(undefined1 *)((int)param_2 + 7);
    *(char *)(param_1 + 2) = (char)param_2[2];
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_2 + 9);
    *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)((int)param_2 + 10);
    *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)((int)param_2 + 0xb);
    *(char *)(param_1 + 3) = (char)param_2[3];
    *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
    *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)((int)param_2 + 0xe);
    *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)param_2 + 0xf);
  }
  puVar12 = puVar6;
  puVar10 = puVar8;
  if ((int)(param_3 << 0x1c) < 0) {
    puVar10 = puVar8 + 2;
    puVar12 = puVar6 + 2;
    *(char *)puVar8 = (char)*puVar6;
    *(undefined1 *)((int)puVar8 + 1) = *(undefined1 *)((int)puVar6 + 1);
    *(undefined1 *)((int)puVar8 + 2) = *(undefined1 *)((int)puVar6 + 2);
    *(undefined1 *)((int)puVar8 + 3) = *(undefined1 *)((int)puVar6 + 3);
    *(char *)(puVar8 + 1) = (char)puVar6[1];
    *(undefined1 *)((int)puVar8 + 5) = *(undefined1 *)((int)puVar6 + 5);
    *(undefined1 *)((int)puVar8 + 6) = *(undefined1 *)((int)puVar6 + 6);
    *(undefined1 *)((int)puVar8 + 7) = *(undefined1 *)((int)puVar6 + 7);
  }
  puVar6 = puVar12;
  puVar8 = puVar10;
  if ((int)(param_3 << 0x1d) < 0) {
    puVar8 = puVar10 + 1;
    puVar6 = puVar12 + 1;
    *(char *)puVar10 = (char)*puVar12;
    *(undefined1 *)((int)puVar10 + 1) = *(undefined1 *)((int)puVar12 + 1);
    *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar12 + 2);
    *(undefined1 *)((int)puVar10 + 3) = *(undefined1 *)((int)puVar12 + 3);
  }
  puVar12 = puVar6;
  puVar10 = puVar8;
  if ((int)(param_3 << 0x1e) < 0) {
    uVar2 = *(undefined1 *)((int)puVar6 + 1);
    puVar12 = (uint *)((int)puVar6 + 2);
    puVar10 = (uint *)((int)puVar8 + 2);
    *(char *)puVar8 = (char)*puVar6;
    *(undefined1 *)((int)puVar8 + 1) = uVar2;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    *(char *)puVar10 = (char)*puVar12;
  }
  return;
}
