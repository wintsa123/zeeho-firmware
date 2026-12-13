// 功能：功能未能确认；可见将 param_1 写入 DAT_00021028 的操作。
// 名称：logsystem_set_level
// 地址：0x10400
// 组件：libbt_log.so
// 反编译器：Ghidra 12.2

undefined4 logsystem_set_level(undefined4 param_1)

{
  DAT_00021028 = param_1;
  return 0;
}
