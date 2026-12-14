// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000453b6、FUN_000453de，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007f92e
// 地址：0x7f92e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007f92e(int *param_1,int *param_2)

{
  int iVar1;
  int local_c;

  iVar1 = *(int *)*param_1 - *(int *)*param_2;
  if (iVar1 == 0) {
    if (*(int *)*param_1 == 1) {
      iVar1 = FUN_000453b6(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_2 + 4));
    }
    else {
      if (*(int *)*param_1 != 2) {
        return 0;
      }
      iVar1 = FUN_000453de(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_2 + 4));
    }
  }
  return iVar1;
}
