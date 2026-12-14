// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003ef20、DAT_0003ef2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023cb4
// 地址：0x23cb4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00023cb4(int param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_218 [129];

  iVar10 = (((param_2 & DAT_0003ef20) >> 0xc) - DAT_0003ef2c) * 0xc + (param_2 & ~DAT_0003ef20);
  puVar2 = (uint *)(iVar10 + 0x18);
  puVar5 = (uint *)(param_1 + 0xc);
  *puVar2 = (uint)puVar5;
  *(uint *)(iVar10 + 0x1c) = (uint)puVar5 | 1;
  puVar4 = local_218;
  local_218[0] = *(uint *)(param_1 + 8);
  while( true ) {
    puVar4 = puVar4 + 2;
    puVar3 = (uint *)puVar4[-2];
    puVar7 = puVar4 + -2;
    if (puVar3 == puVar5) break;
    if (puVar2 <= puVar3) {
      puVar7 = (uint *)0x0;
    }
    if (puVar2 >= puVar3 && puVar2 != puVar3) {
      puVar7 = (uint *)0x1;
    }
    if (puVar2 < puVar3) {
      puVar7 = (uint *)((int)puVar7 + -1);
    }
    puVar4[-1] = (uint)puVar7;
    if (puVar7 == (uint *)0xffffffff) {
      *puVar4 = *puVar3;
    }
    else {
      *puVar4 = puVar3[1] & 0xfffffffe;
    }
  }
  puVar4 = puVar4 + -6;
  *puVar7 = (uint)puVar2;
  do {
    if (puVar4 + 2 < local_218) {
      *(uint *)(param_1 + 8) = local_218[0];
      *(uint *)(local_218[0] + 4) = *(uint *)(local_218[0] + 4) & 0xfffffffe;
      return;
    }
    puVar2 = (uint *)puVar4[2];
    if ((int)puVar4[3] < 0) {
      piVar1 = (int *)puVar4[4];
      *puVar2 = (uint)piVar1;
      if (-1 < piVar1[1] << 0x1f) {
        return;
      }
      uVar6 = *(uint *)(*piVar1 + 4);
      if ((int)(uVar6 << 0x1f) < 0) {
        *(uint *)(*piVar1 + 4) = uVar6 & 0xfffffffe;
        puVar5 = (uint *)*puVar2;
        *puVar2 = puVar5[1] & 0xfffffffe;
        puVar5[1] = (uint)puVar2 | puVar5[1] & 1;
LAB_00022e6e:
        puVar2 = puVar5;
      }
    }
    else {
      uVar6 = puVar4[4];
      uVar8 = puVar2[1];
      puVar2[1] = uVar6 | uVar8 & 1;
      if (-1 < *(int *)(uVar6 + 4) << 0x1f) {
        return;
      }
      uVar9 = *(uint *)(*puVar2 + 4);
      if ((uVar9 & 1) == 0) {
        uVar8 = uVar6 & 1 | uVar8 & 1;
        puVar5 = (uint *)(uVar6 & 0xfffffffe);
        puVar2[1] = *puVar5 | uVar8;
        *puVar5 = (uint)puVar2;
        puVar5[1] = uVar8 | puVar5[1] & 0xfffffffe;
        puVar2[1] = puVar2[1] | 1;
        goto LAB_00022e6e;
      }
      *(uint *)(*puVar2 + 4) = uVar9 & 0xfffffffe;
      *(uint *)(uVar6 + 4) = *(uint *)(uVar6 + 4) & 0xfffffffe;
      puVar2[1] = puVar2[1] | 1;
    }
    puVar4[2] = (uint)puVar2;
    puVar4 = puVar4 + -2;
  } while( true );
}
