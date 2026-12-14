// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018460，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001829c
// 地址：0x1829c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_0001829c(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_00018460(*(undefined4 *)(param_1 + 0x14));
  if (-1 < iVar1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  return iVar1;
}
