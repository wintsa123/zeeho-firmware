// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006038c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00060450
// 地址：0x60450
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00060450(int *param_1)

{
  int iVar1;

  if ((*(char *)(*param_1 + 0x99) == '\0') &&
     (iVar1 = FUN_0006038c(*param_1,param_1 + 1), iVar1 != 0)) {
    param_1[3] = iVar1;
    param_1[9] = param_1[9] + 1;
    return iVar1;
  }
  return 0;
}
