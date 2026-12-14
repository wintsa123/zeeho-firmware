// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ff04
// 地址：0x2ff04
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0002ff04(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  short *psVar4;
  short *psVar3;

  if (param_3 < 1) {
    return 0;
  }
  psVar2 = (short *)(param_2 + -2);
  iVar1 = 0;
  psVar3 = param_1;
  do {
    psVar4 = psVar3 + 1;
    psVar2 = psVar2 + 1;
    iVar1 = (int)*psVar3 * (int)*psVar2 + iVar1;
    psVar3 = psVar4;
  } while (psVar4 != param_1 + param_3);
  return iVar1;
}
