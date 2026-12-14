// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00077194
// 地址：0x77194
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_00077194(int param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  iVar3 = param_2 * 400 + **(int **)(param_1 + 0xc);
  puVar2 = *(uint **)(iVar3 + 0x188);
  if (puVar2 == (uint *)0x0) {
    return 0x8000000000000000;
  }
  uVar4 = *puVar2;
  uVar1 = param_4 >> (uVar4 & 0xff);
  uVar4 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff) |
          param_4 >> (uVar4 - 0x20 & 0xff);
  param_3 = param_3 & puVar2[1];
  param_4 = param_4 & (int)puVar2[1] >> 0x1f;
  if (puVar2[2] < 0x30201) {
    bVar5 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    uVar1 = uVar1 + bVar5;
  }
  if (param_3 == 0 && param_4 == 0) {
    *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 1;
  }
  iVar3 = uVar1 + param_4 + (uint)CARRY4(uVar4,param_3);
  if (param_5 != (int *)0x0) {
    *param_5 = uVar4 + param_3;
    param_5[1] = iVar3;
  }
  return CONCAT44(iVar3,uVar4 + param_3);
}
