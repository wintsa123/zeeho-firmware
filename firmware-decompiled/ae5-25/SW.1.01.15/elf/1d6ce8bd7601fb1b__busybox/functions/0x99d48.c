// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，包含循环遍历。
// 名称：FUN_00099d48
// 地址：0x99d48
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099d48(int *param_1)

{
  param_1 = (int *)*param_1;
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_0008603c();
  }
  return;
}
