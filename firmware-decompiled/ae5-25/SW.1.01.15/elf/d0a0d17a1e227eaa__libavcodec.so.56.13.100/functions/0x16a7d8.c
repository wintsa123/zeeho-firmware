// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_0016a7d8
// 地址：0x16a7d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016a7d8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  uVar3 = (uint)*(ushort *)((int)param_1 + -2);
  param_2 = param_2 >> 1;
  piVar1 = (int *)((int)param_1 + param_2 * 2);
  piVar4 = param_1 + param_2;
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3 * 0x10000,uVar3);
  *param_1 = uVar3 * 0x10001;
  param_1[1] = iVar2;
  param_1[2] = uVar3 * 0x10001;
  param_1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 + -1) * 2);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3 * 0x10000,uVar3);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 2 + -1) * 2);
  piVar1 = (int *)((int)param_1 + param_2 * 6);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar4 = uVar3 * 0x10001;
  piVar4[1] = iVar2;
  piVar4[2] = uVar3 * 0x10001;
  piVar4[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 3 + -1) * 2);
  piVar4 = param_1 + param_2 * 2;
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 4 + -1) * 2);
  piVar1 = (int *)((int)param_1 + param_2 * 10);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar4 = uVar3 * 0x10001;
  piVar4[1] = iVar2;
  piVar4[2] = uVar3 * 0x10001;
  piVar4[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 5 + -1) * 2);
  piVar4 = param_1 + param_2 * 3;
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 6 + -1) * 2);
  piVar1 = (int *)((int)param_1 + param_2 * 0xe);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar4 = uVar3 * 0x10001;
  piVar4[1] = iVar2;
  piVar4[2] = uVar3 * 0x10001;
  piVar4[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 7 + -1) * 2);
  piVar4 = param_1 + param_2 * 4;
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 8 + -1) * 2);
  piVar1 = (int *)((int)param_1 + param_2 * 0x12);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar4 = uVar3 * 0x10001;
  piVar4[1] = iVar2;
  piVar4[2] = uVar3 * 0x10001;
  piVar4[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 9 + -1) * 2);
  piVar4 = param_1 + param_2 * 5;
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 10 + -1) * 2);
  piVar1 = (int *)((int)param_1 + param_2 * 0x16);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar4 = uVar3 * 0x10001;
  piVar4[1] = iVar2;
  piVar4[2] = uVar3 * 0x10001;
  piVar4[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xb + -1) * 2);
  piVar6 = param_1 + param_2 * 6;
  piVar4 = (int *)((int)param_1 + param_2 * 0x1a);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xc + -1) * 2);
  piVar5 = param_1 + param_2 * 7;
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3,uVar3 * 0x10000);
  *piVar6 = uVar3 * 0x10001;
  piVar6[1] = iVar2;
  piVar6[2] = uVar3 * 0x10001;
  piVar6[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xd + -1) * 2);
  piVar1 = (int *)((int)param_1 + param_2 * 0x1e);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3 * 0x10000,uVar3);
  *piVar4 = uVar3 * 0x10001;
  piVar4[1] = iVar2;
  piVar4[2] = uVar3 * 0x10001;
  piVar4[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xe + -1) * 2);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3 * 0x10000,uVar3);
  *piVar5 = uVar3 * 0x10001;
  piVar5[1] = iVar2;
  piVar5[2] = uVar3 * 0x10001;
  piVar5[3] = iVar2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xf + -1) * 2);
  iVar2 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
          (uint)CARRY4(uVar3 * 0x10000,uVar3);
  *piVar1 = uVar3 * 0x10001;
  piVar1[1] = iVar2;
  piVar1[2] = uVar3 * 0x10001;
  piVar1[3] = iVar2;
  return;
}
