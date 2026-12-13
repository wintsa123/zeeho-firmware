// 功能：功能未能确认；可见对 proc_dointvec 的调用。
// 名称：dirty_writeback_centisecs_handler
// 地址：0xc046a52c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dirty_writeback_centisecs_handler(void)

{
  proc_dointvec();
  return 0;
}
