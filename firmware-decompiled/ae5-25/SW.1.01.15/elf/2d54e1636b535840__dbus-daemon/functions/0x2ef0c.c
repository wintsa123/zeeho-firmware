// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002ef0c
// 地址：0x2ef0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ef0c(int param_1,int *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = *(int *)(param_1 + 0x1c);
  return;
}
