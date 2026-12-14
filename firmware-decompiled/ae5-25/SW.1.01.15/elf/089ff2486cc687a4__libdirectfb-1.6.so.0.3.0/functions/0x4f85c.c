// 功能：实现 dfb_input_set_global：设置、写入或发送数据；操作全局量 DAT_000bf624，返回处理结果。
// 名称：dfb_input_set_global
// 地址：0x4f85c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_set_global(undefined4 param_1,int param_2)

{
  (&DAT_000bf624)[param_2] = param_1;
  return 0;
}
