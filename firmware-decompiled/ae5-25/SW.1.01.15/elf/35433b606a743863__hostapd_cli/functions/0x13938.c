// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001391c，包含循环遍历。
// 名称：FUN_00013938
// 地址：0x13938
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013938(int *param_1)

{
  while ((param_1 != (int *)*param_1 && ((int *)*param_1 != (int *)0x0))) {
    FUN_0001391c();
  }
  return;
}
