// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0009d534
// 地址：0x9d534
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d534(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2 / param_3;
  param_1[1] = param_2 - param_3 * (param_2 / param_3);
  return;
}
