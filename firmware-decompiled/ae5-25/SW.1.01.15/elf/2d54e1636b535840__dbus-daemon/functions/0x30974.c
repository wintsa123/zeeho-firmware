// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00030974
// 地址：0x30974
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030974(undefined4 *param_1,undefined4 param_2,int param_3)

{
  param_1[2] = param_3 + 8;
  param_1[1] = param_3;
  *param_1 = param_2;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xc0 | 3;
  return;
}
