// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8a4，根据条件分支处理。
// 名称：FUN_0009db2c
// 地址：0x9db2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009db2c(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    FUN_0009d8a4(*(undefined4 *)*param_1);
    iVar1 = *param_1;
  }
  FUN_0009d8a4(iVar1);
  FUN_0009d8a4(param_1);
  return;
}
