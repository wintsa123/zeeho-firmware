// 功能：实现 EXhalbtcoutsrc_set_rfe_type：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：EXhalbtcoutsrc_set_rfe_type
// 地址：0xabae6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_set_rfe_type(undefined1 param_1)

{
  GLBtCoexist[0x12] = param_1;
  return;
}
