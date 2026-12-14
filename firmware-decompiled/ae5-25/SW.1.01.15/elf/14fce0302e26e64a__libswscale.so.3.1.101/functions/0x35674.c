// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035674
// 地址：0x35674
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00035674(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;

  if (param_3 < 1) {
    return;
  }
  puVar3 = (uint *)(param_2 + -4);
  pbVar1 = param_1;
  do {
    pbVar2 = pbVar1 + 2;
    puVar3 = puVar3 + 1;
    *puVar3 = *(uint *)(param_4 + (uint)*pbVar1 * 4) | (uint)pbVar1[1] << 0x18;
    pbVar1 = pbVar2;
  } while (param_1 + param_3 * 2 != pbVar2);
  return;
}
