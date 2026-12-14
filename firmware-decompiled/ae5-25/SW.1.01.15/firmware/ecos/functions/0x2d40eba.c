// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x4000。
// 名称：FUN_ram_02d40eba
// 地址：0x2d40eba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d40eba(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;

  psVar5 = param_1 + param_3;
  psVar3 = param_1;
  for (iVar4 = 0; iVar4 < param_2 - param_3; iVar4 = iVar4 + 1) {
    sVar1 = *psVar3;
    sVar2 = *psVar5;
    *psVar5 = (short)(param_5 * sVar1 + param_4 * sVar2 + 0x4000 >> 0xf);
    psVar5 = psVar5 + 1;
    *psVar3 = (short)((int)sVar2 * (int)(short)-(short)param_5 + param_4 * sVar1 + 0x4000 >> 0xf);
    psVar3 = psVar3 + 1;
  }
  iVar4 = (param_2 - param_3) - param_3;
  param_1 = param_1 + iVar4 + -1;
  psVar3 = param_1 + param_3;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    sVar1 = *param_1;
    sVar2 = *psVar3;
    *psVar3 = (short)(param_5 * sVar1 + param_4 * sVar2 + 0x4000 >> 0xf);
    psVar3 = psVar3 + -1;
    *param_1 = (short)((int)sVar2 * (int)(short)-(short)param_5 + param_4 * sVar1 + 0x4000 >> 0xf);
    param_1 = param_1 + -1;
  }
  return;
}
