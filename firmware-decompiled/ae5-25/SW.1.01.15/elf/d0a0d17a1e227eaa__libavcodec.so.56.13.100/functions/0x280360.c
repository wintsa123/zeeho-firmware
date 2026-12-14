// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10c0、0x734、0x2d0。
// 名称：FUN_00280360
// 地址：0x280360
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00280360(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar7 = *(int *)(param_1 + 0x10c0);
  iVar6 = *(int *)(param_1 + 0x734);
  iVar8 = iVar7 + 1;
  iVar9 = iVar8 + *(int *)(param_1 + 0x2d0);
  iVar4 = *(int *)(param_1 + 0x2d0) + iVar7;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x758) + iVar7 * 0x20);
  *(undefined2 *)(iVar6 + iVar9 * 2) = 0x400;
  *(undefined2 *)(iVar6 + iVar4 * 2) = 0x400;
  *(undefined2 *)(iVar6 + iVar8 * 2) = 0x400;
  *(undefined2 *)(iVar6 + iVar8 * 2 + -2) = 0x400;
  *puVar5 = 0;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  puVar5[4] = 0;
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  puVar5[8] = 0;
  puVar5[9] = uVar1;
  puVar5[10] = uVar2;
  puVar5[0xb] = uVar3;
  puVar5[0xc] = 0;
  puVar5[0xd] = uVar1;
  puVar5[0xe] = uVar2;
  puVar5[0xf] = uVar3;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x758) + iVar4 * 0x20);
  *puVar5 = 0;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  puVar5[4] = 0;
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  puVar5[8] = 0;
  puVar5[9] = uVar1;
  puVar5[10] = uVar2;
  puVar5[0xb] = uVar3;
  puVar5[0xc] = 0;
  puVar5[0xd] = uVar1;
  puVar5[0xe] = uVar2;
  puVar5[0xf] = uVar3;
  if (2 < *(int *)(param_1 + 0x16e8)) {
    *(undefined1 *)(*(int *)(param_1 + 0x750) + iVar9) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x750) + iVar4) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x750) + iVar8) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x750) + iVar7) = 0;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = *(int *)(param_1 + 0x75c);
  iVar6 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  iVar7 = *(int *)(param_1 + 0x738);
  *(undefined2 *)(*(int *)(param_1 + 0x73c) + iVar6 * 2) = 0x400;
  puVar5 = (undefined4 *)(iVar4 + iVar6 * 0x20);
  *(undefined2 *)(iVar7 + iVar6 * 2) = 0x400;
  *puVar5 = 0;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  puVar5[4] = 0;
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x760) + iVar6 * 0x20);
  *puVar5 = 0;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  puVar5[4] = 0;
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  *(undefined1 *)(*(int *)(param_1 + 0x76c) + iVar6) = 0;
  return;
}
