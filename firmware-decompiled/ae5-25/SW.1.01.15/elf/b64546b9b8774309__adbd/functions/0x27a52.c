// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00027a52
// 地址：0x27a52
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00027a52(size_t *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1 - *param_2;
  if ((iVar1 == 0) && (iVar1 = memcmp((void *)param_1[2],(void *)param_2[2],*param_1), iVar1 == 0))
  {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}
