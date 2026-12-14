// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095586
// 地址：0x95586
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095586(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 + -1 < 0) {
    FUN_0008603c();
    return;
  }
  *param_1 = *param_1 + -1;
  return;
}
