// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000174d6，包含循环遍历。
// 名称：FUN_00017740
// 地址：0x17740
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00017740(undefined4 param_1,int *param_2)

{
  while (param_2 != (int *)0x0) {
    param_2 = (int *)*param_2;
    FUN_000174d6(param_1);
  }
  return;
}
