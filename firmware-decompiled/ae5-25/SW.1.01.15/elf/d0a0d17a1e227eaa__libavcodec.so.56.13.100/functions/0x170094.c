// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_00170094
// 地址：0x170094
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00170094(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  uVar1 = (uint)*(ushort *)((int)param_1 + -2);
  param_3 = param_3 >> 1;
  iVar4 = param_3 * 2;
  piVar3 = (int *)((int)param_1 + iVar4);
  piVar2 = (int *)((int)piVar3 + iVar4);
  *param_1 = uVar1 * 0x10001;
  param_1[1] = ((uVar1 / 1 + (uint)CARRY4(uVar1 * 0x10000,uVar1)) * 0x10000 | uVar1 / 1) +
               (uint)CARRY4(uVar1 * 0x10000,uVar1);
  uVar1 = (uint)*(ushort *)((int)param_1 + (param_3 + -1) * 2);
  *piVar3 = uVar1 * 0x10001;
  piVar3[1] = ((uVar1 / 1 + (uint)CARRY4(uVar1 * 0x10000,uVar1)) * 0x10000 | uVar1 / 1) +
              (uint)CARRY4(uVar1 * 0x10000,uVar1);
  uVar1 = (uint)*(ushort *)((int)param_1 + (iVar4 + -1) * 2);
  *piVar2 = uVar1 * 0x10001;
  piVar2[1] = ((uVar1 / 1 + (uint)CARRY4(uVar1 * 0x10000,uVar1)) * 0x10000 | uVar1 / 1) +
              (uint)CARRY4(uVar1 * 0x10000,uVar1);
  uVar1 = (uint)*(ushort *)((int)param_1 + (param_3 * 3 + -1) * 2);
  *(int *)(iVar4 + (int)piVar2) = uVar1 * 0x10001;
  ((int *)(iVar4 + (int)piVar2))[1] =
       ((uVar1 / 1 + (uint)CARRY4(uVar1 * 0x10000,uVar1)) * 0x10000 | uVar1 / 1) +
       (uint)CARRY4(uVar1 * 0x10000,uVar1);
  return;
}
