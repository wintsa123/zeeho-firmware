// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e6c11e
// 地址：0x2e6c11e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6c11e(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar1 = param_1;
  do {
    pbVar3 = pbVar1;
    pbVar2 = param_2;
    if ((*pbVar2 != *pbVar3) || (pbVar3 + 1 + -param_3 == param_1)) break;
    param_2 = pbVar2 + 1;
    pbVar1 = pbVar3 + 1;
  } while (*pbVar2 != 0);
  return (uint)*pbVar3 - (uint)*pbVar2;
}
