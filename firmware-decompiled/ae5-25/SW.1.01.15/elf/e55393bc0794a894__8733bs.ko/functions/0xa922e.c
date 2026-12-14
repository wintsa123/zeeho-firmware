// 功能：实现 EXhalbtcoutsrc_SetSingleAntPath：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：EXhalbtcoutsrc_SetSingleAntPath
// 地址：0xa922e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetSingleAntPath(undefined1 param_1)

{
  GLBtCoexist[0xd] = param_1;
  return;
}
