// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071518，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007155c
// 地址：0x7155c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007155c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00071518(param_1,param_2);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = param_3;
  }
  return iVar1 != 0 && param_3 != 0;
}
