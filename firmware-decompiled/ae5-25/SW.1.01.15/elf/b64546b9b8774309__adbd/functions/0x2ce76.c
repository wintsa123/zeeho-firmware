// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ce76
// 地址：0x2ce76
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002ce76(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 4) - *(int *)(*param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 8) - *(int *)(*param_2 + 8);
  }
  return iVar1;
}
