// 功能：实现 logsystem_set_level：设置、写入或发送数据；操作全局量 DAT_00021044，返回处理结果。
// 名称：logsystem_set_level
// 地址：0x10654
// 组件：libbt_log.so
// 反编译器：Ghidra 12.2

undefined4 logsystem_set_level(undefined4 param_1)

{
  DAT_00021044 = param_1;
  return 0;
}
