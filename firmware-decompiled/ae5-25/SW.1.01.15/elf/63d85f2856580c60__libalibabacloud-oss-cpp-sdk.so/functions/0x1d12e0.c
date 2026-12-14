// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，反编译提示：通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_001d12e0
// 地址：0x1d12e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d12e0(undefined4 *param_1)

{
  int *piVar1;

  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)param_1[9];
    (**(code **)*param_1)(param_1);
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}
