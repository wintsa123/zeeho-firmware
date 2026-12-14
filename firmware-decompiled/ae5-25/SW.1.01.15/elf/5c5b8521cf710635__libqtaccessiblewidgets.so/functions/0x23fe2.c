// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00023fe2
// 地址：0x23fe2
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00023fe2(int *param_1,int *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  param_1[2] = param_1[2] + *param_2;
  param_1[3] = param_1[3] + param_2[1];
  return;
}
