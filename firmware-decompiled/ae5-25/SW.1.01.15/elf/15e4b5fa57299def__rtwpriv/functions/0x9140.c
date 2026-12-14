// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00009140
// 地址：0x9140
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00009140(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;

  iVar2 = 0;
  pbVar1 = (byte *)(*param_2 + param_1);
  while( true ) {
    if (9 < *pbVar1 - 0x30) break;
    iVar2 = iVar2 * 10 + (*pbVar1 - 0x30);
    pbVar1 = pbVar1 + 1;
  }
  *param_2 = (int)pbVar1 - param_1;
  return iVar2;
}
