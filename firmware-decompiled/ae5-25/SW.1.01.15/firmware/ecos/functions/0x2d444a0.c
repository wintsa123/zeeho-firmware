// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x10000。
// 名称：FUN_ram_02d444a0
// 地址：0x2d444a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d444a0(short *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;

  iVar2 = param_3 + -0x10000;
  psVar3 = param_1;
  for (iVar1 = 0; iVar1 < param_2 + -1; iVar1 = iVar1 + 1) {
    *psVar3 = (short)((*psVar3 * param_3 >> 0xf) + 1 >> 1);
    psVar3 = psVar3 + 1;
    param_3 = param_3 + ((param_3 * iVar2 >> 0xf) + 1 >> 1);
  }
  param_1[param_2 + -1] = (short)((param_3 * param_1[param_2 + -1] >> 0xf) + 1 >> 1);
  return;
}
