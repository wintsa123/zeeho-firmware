// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002ea8a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e98a
// 地址：0x2e98a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e98a(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  uint local_218 [128];

  puVar2 = param_1 + 1;
  *(uint **)(param_2 + 8) = puVar2;
  *(uint *)(param_2 + 0xc) = (uint)puVar2 | 1;
  puVar3 = local_218;
  local_218[0] = *param_1;
  while( true ) {
    puVar3 = puVar3 + 2;
    puVar1 = (uint *)puVar3[-2];
    if (puVar1 == puVar2) break;
    uVar5 = puVar1[5];
    uVar6 = *(uint *)(param_2 + 0x14);
    bVar9 = uVar6 < uVar5;
    bVar8 = uVar6 != uVar5;
    if (uVar6 <= uVar5) {
      uVar6 = 0;
    }
    if (!bVar9 && bVar8) {
      uVar6 = 1;
    }
    if (bVar9) {
      uVar6 = uVar6 - 1;
    }
    puVar3[-1] = uVar6;
    if (uVar6 == 0xffffffff) {
      uVar5 = puVar1[2];
    }
    else {
      uVar5 = puVar1[3] & 0xfffffffe;
    }
    *puVar3 = uVar5;
  }
  puVar2 = puVar3 + -6;
  puVar3[-2] = param_2;
  do {
    if (puVar2 + 2 < local_218) {
      *param_1 = local_218[0];
      *(uint *)(local_218[0] + 0xc) = *(uint *)(local_218[0] + 0xc) & 0xfffffffe;
      return;
    }
    uVar5 = puVar2[2];
    if ((int)puVar2[3] < 0) {
      uVar6 = puVar2[4];
      *(uint *)(uVar5 + 8) = uVar6;
      if (-1 < *(int *)(uVar6 + 0xc) << 0x1f) {
        return;
      }
      uVar4 = *(uint *)(*(int *)(uVar6 + 8) + 0xc);
      if ((int)(uVar4 << 0x1f) < 0) {
        *(uint *)(*(int *)(uVar6 + 8) + 0xc) = uVar4 & 0xfffffffe;
        uVar6 = *(uint *)(uVar5 + 8);
        *(uint *)(uVar5 + 8) = *(uint *)(uVar6 + 0xc) & 0xfffffffe;
        *(uint *)(uVar6 + 0xc) = uVar5 | *(uint *)(uVar6 + 0xc) & 1;
LAB_0002ea8a:
        uVar5 = uVar6;
      }
    }
    else {
      uVar6 = puVar2[4];
      uVar4 = *(uint *)(uVar5 + 0xc) & 1;
      *(uint *)(uVar5 + 0xc) = uVar6 | uVar4;
      if (-1 < *(int *)(uVar6 + 0xc) << 0x1f) {
        return;
      }
      uVar7 = *(uint *)(*(int *)(uVar5 + 8) + 0xc);
      if ((uVar7 & 1) == 0) {
        uVar4 = uVar6 & 1 | uVar4;
        uVar6 = uVar6 & 0xfffffffe;
        *(uint *)(uVar5 + 0xc) = *(uint *)(uVar6 + 8) | uVar4;
        *(uint *)(uVar6 + 8) = uVar5;
        *(uint *)(uVar6 + 0xc) = uVar4 | *(uint *)(uVar6 + 0xc) & 0xfffffffe;
        *(uint *)(uVar5 + 0xc) = *(uint *)(uVar5 + 0xc) | 1;
        goto LAB_0002ea8a;
      }
      *(uint *)(*(int *)(uVar5 + 8) + 0xc) = uVar7 & 0xfffffffe;
      *(uint *)(uVar6 + 0xc) = *(uint *)(uVar6 + 0xc) & 0xfffffffe;
      *(uint *)(uVar5 + 0xc) = *(uint *)(uVar5 + 0xc) | 1;
    }
    puVar2[2] = uVar5;
    puVar2 = puVar2 + -2;
  } while( true );
}
