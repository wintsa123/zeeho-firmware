// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00160080、CARRY4，读写参数对象字段。
// 名称：FUN_00172bbc
// 地址：0x172bbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00172bbc(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  FUN_00160080();
  iVar2 = (int)param_2 >> 1;
  param_2 = param_2 & 0xfffffffe;
  piVar4 = (int *)((int)param_1 + (iVar2 * 4 - param_2));
  piVar5 = (int *)((int)piVar4 + param_2);
  uVar1 = (int)((uint)*(ushort *)((int)param_1 + (1 - iVar2) * 2) +
                (uint)*(ushort *)((int)param_1 - param_2) +
                (uint)*(ushort *)((int)param_1 + (2 - iVar2) * 2) +
                (uint)*(ushort *)((int)param_1 + (3 - iVar2) * 2) +
                (uint)*(ushort *)((int)param_1 + -2) +
                (uint)*(ushort *)((int)param_1 + (iVar2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 - 1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 + iVar2 + -1) * 2) + 4) >> 3;
  iVar2 = uVar1 * 0x10001;
  iVar3 = (((uVar1 * 0x10001 >> 0x10) + (uint)CARRY4(uVar1 * 0x10000,uVar1)) * 0x10000 |
          uVar1 * 0x10001 >> 0x10) + (uint)CARRY4(uVar1,uVar1 * 0x10000);
  *param_1 = iVar2;
  param_1[1] = iVar3;
  *piVar4 = iVar2;
  piVar4[1] = iVar3;
  *piVar5 = iVar2;
  piVar5[1] = iVar3;
  *(int *)(param_2 + (int)piVar5) = iVar2;
  ((int *)(param_2 + (int)piVar5))[1] = iVar3;
  return;
}
