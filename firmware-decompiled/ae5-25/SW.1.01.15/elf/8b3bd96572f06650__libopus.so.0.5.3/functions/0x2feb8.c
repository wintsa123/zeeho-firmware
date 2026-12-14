// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002feb8
// 地址：0x2feb8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002feb8(int param_1,short *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  short *psVar3;
  short *psVar2;

  if (param_4 < 1) {
    return;
  }
  puVar1 = (undefined2 *)(param_1 + -2);
  psVar2 = param_2;
  do {
    psVar3 = psVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = (short)((ulonglong)((longlong)param_3 * (longlong)*psVar2) >> 0x10);
    psVar2 = psVar3;
  } while (psVar3 != param_2 + param_4);
  return;
}
