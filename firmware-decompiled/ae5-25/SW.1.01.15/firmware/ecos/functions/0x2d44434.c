// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0xffff。
// 名称：FUN_ram_02d44434
// 地址：0x2d44434
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44434(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = param_3 - 0x10000;
  iVar1 = 0;
  piVar3 = param_1;
  while( true ) {
    if (param_2 + -1 <= iVar1) break;
    iVar1 = iVar1 + 1;
    iVar4 = (int)(short)*piVar3;
    *piVar3 = ((int)((param_3 & 0xffff) * iVar4) >> 0x10) + ((int)param_3 >> 0x10) * iVar4 +
              param_3 * ((*piVar3 >> 0xf) + 1 >> 1);
    piVar3 = piVar3 + 1;
    param_3 = param_3 + (((int)(param_3 * iVar2) >> 0xf) + 1 >> 1);
  }
  iVar1 = (int)(short)param_1[param_2 + -1];
  param_1[param_2 + -1] =
       ((int)((param_3 & 0xffff) * iVar1) >> 0x10) + ((int)param_3 >> 0x10) * iVar1 +
       param_3 * ((param_1[param_2 + -1] >> 0xf) + 1 >> 1);
  return;
}
