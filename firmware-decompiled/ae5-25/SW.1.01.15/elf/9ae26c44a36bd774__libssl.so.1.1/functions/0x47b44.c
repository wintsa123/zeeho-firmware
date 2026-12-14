// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047718、FUN_00048980、FUN_0002b380，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047b44
// 地址：0x47b44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047b44(int *param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 auStack_28 [4];
  int local_24;

  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = param_1[0x20];
  *(undefined4 *)(iVar11 + 0x14c) = 0;
  *(undefined4 *)(iVar11 + 0x150) = uVar5;
  *(undefined4 *)(iVar11 + 0x154) = uVar6;
  *(undefined4 *)(iVar11 + 0x158) = uVar7;
  *(undefined4 *)(iVar11 + 0x15c) = 0;
  *(undefined4 *)(iVar11 + 0x160) = uVar5;
  *(undefined4 *)(iVar11 + 0x164) = uVar6;
  *(undefined4 *)(iVar11 + 0x168) = uVar7;
  *(undefined4 *)(iVar11 + 0x168) = 0;
  *(undefined4 *)(iVar11 + 0x16c) = uVar5;
  *(undefined4 *)(iVar11 + 0x170) = uVar6;
  *(undefined4 *)(iVar11 + 0x174) = uVar7;
  while (iVar8 = FUN_00047718(param_1,&local_24,auStack_28), iVar8 == 0) {
    if (1 < local_24 + 3U) {
      return 0;
    }
  }
  puVar10 = *(undefined1 **)(param_1[0x1b] + 4);
  *param_2 = *(int *)(param_1[0x1f] + 0x20c);
  *param_3 = param_1[0x1d];
  if (*param_2 == 0x101) {
    if ((code *)param_1[0x21] == (code *)0x0) {
      return 1;
    }
    (*(code *)param_1[0x21])(0,*param_1,0x14,puVar10,1,param_1,param_1[0x22]);
    return 1;
  }
  iVar8 = *(int *)(iVar11 + 0x150);
  uVar1 = *(undefined1 *)(iVar11 + 0x14c);
  uVar3 = (undefined1)((uint)iVar8 >> 0x10);
  uVar4 = (undefined1)((uint)iVar8 >> 8);
  puVar10[1] = uVar3;
  *puVar10 = uVar1;
  puVar10[2] = uVar4;
  puVar10[3] = (char)iVar8;
  puVar10[4] = (char)((ushort)*(undefined2 *)(iVar11 + 0x154) >> 8);
  uVar2 = *(undefined2 *)(iVar11 + 0x154);
  puVar10[9] = uVar3;
  puVar10[10] = uVar4;
  puVar10[5] = (char)uVar2;
  puVar10[0xb] = (char)iVar8;
  puVar10[6] = 0;
  puVar10[7] = 0;
  puVar10[8] = 0;
  if (*param_1 == 0x100) {
    puVar10 = puVar10 + 0xc;
  }
  else {
    iVar8 = iVar8 + 0xc;
  }
  if ((*param_2 == 0x14) && (iVar9 = FUN_00048980(param_1), iVar9 == 0)) {
    return 0;
  }
  iVar9 = FUN_0002b380(param_1,puVar10,iVar8);
  if (iVar9 == 0) {
    return 0;
  }
  if ((code *)param_1[0x21] != (code *)0x0) {
    (*(code *)param_1[0x21])(0,*param_1,0x16,puVar10,iVar8,param_1,param_1[0x22]);
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar11 + 0x14c) = 0;
  *(undefined4 *)(iVar11 + 0x150) = uVar5;
  *(undefined4 *)(iVar11 + 0x154) = uVar6;
  *(undefined4 *)(iVar11 + 0x158) = uVar7;
  *(undefined4 *)(iVar11 + 0x15c) = 0;
  *(undefined4 *)(iVar11 + 0x160) = uVar5;
  *(undefined4 *)(iVar11 + 0x164) = uVar6;
  *(undefined4 *)(iVar11 + 0x168) = uVar7;
  *(undefined4 *)(iVar11 + 0x168) = 0;
  *(undefined4 *)(iVar11 + 0x16c) = uVar5;
  *(undefined4 *)(iVar11 + 0x170) = uVar6;
  *(undefined4 *)(iVar11 + 0x174) = uVar7;
  iVar11 = *(int *)(param_1[0x1b] + 4);
  *(short *)(param_1[0x20] + 0x10c) = *(short *)(param_1[0x20] + 0x10c) + 1;
  param_1[0x1c] = iVar11 + 0xc;
  return 1;
}
