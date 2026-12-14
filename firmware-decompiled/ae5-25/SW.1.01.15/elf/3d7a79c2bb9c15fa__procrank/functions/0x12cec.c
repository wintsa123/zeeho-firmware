// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00012cec
// 地址：0x12cec
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00012cec(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[3] = param_1[4];
  param_1[2] = param_1[3];
  param_1[1] = param_1[2];
  *param_1 = param_1[1];
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = param_1 + 6;
  return;
}
