// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e71650
// 地址：0x2e71650
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e71650(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_3 < 0xc) {
    param_1[5] = 0;
    param_1[9] = 0;
    return;
  }
  param_1[3] = param_2;
  param_1[4] = param_3;
  while( true ) {
    param_1[7] = param_4;
    param_4 = param_1[7];
    if (0xb < param_4) break;
    param_4 = param_4 << 1;
  }
  uVar3 = param_2 + param_4 + 0xbU & -param_4;
  iVar2 = uVar3 - 0xc;
  iVar1 = (-param_4 & param_2 + param_3 + 0xc) - 0xc;
  param_1[6] = iVar1;
  param_1[2] = 0;
  iVar1 = iVar1 - iVar2;
  param_1[5] = iVar2;
  param_1[1] = iVar2;
  *param_1 = iVar2;
  *(int **)(uVar3 - 8) = param_1;
  *(int **)(uVar3 - 0xc) = param_1;
  *(int *)(uVar3 - 4) = iVar1;
  param_1[8] = iVar1;
  param_1[9] = 0;
  return;
}
