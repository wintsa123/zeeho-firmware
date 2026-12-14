// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056fac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00057004
// 地址：0x57004
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00057004(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  do {
    if ((param_2 - *(int *)(param_1 + 0x28)) + param_3 <= *(int *)(param_1 + 0x30)) {
      return 0;
    }
    iVar1 = FUN_00056fac(param_1);
  } while (*(int *)(param_1 + 0x34) != 0 && iVar1 == 0);
  return iVar1;
}
