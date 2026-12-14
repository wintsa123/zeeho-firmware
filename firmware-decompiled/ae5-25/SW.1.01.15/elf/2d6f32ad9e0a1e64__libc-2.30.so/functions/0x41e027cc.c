// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e027cc
// 地址：0x41e027cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e027cc(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)(param_3 + 0xc);
  iVar1 = *(int *)(param_3 + 0x3c);
  iVar2 = *(int *)(param_3 + 4);
  param_2[2] = *(int *)(param_3 + 8);
  param_2[3] = iVar4;
  iVar4 = *(int *)(param_3 + 0x10);
  iVar5 = *(int *)(param_3 + 0x14);
  iVar6 = *(int *)(param_3 + 0x30);
  *param_2 = iVar2;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  param_2[4] = iVar4;
  param_2[5] = iVar5;
  iVar1 = *(int *)(param_3 + 0x18);
  iVar4 = *(int *)(param_3 + 0x1c);
  param_2[1] = iVar2;
  iVar2 = *(int *)(param_3 + 0x38);
  param_2[6] = iVar1;
  param_2[7] = iVar4;
  iVar1 = *(int *)(param_3 + 0x24);
  param_2[8] = *(int *)(param_3 + 0x20);
  param_2[9] = iVar1;
  iVar1 = *(int *)(param_3 + 0x28);
  iVar4 = *(int *)(param_3 + 0x2c);
  param_2[0x11] = iVar2;
  param_2[0xe] = iVar6;
  param_2[0xf] = 0;
  param_2[10] = iVar1;
  param_2[0xb] = iVar4;
  param_2[0x12] = 0;
  param_2[0x13] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[0x14] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[0x15] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[0x16] = 0;
  param_2[0x17] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(uint *)(param_3 + 0x40);
  param_2[0xc] = iVar1;
  param_2[0xd] = iVar4;
  param_2[0x10] = uVar3 ^ 0x20;
  return;
}
