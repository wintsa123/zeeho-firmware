// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：direct_thread_scheduler_name
// 地址：0x1ea90
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * direct_thread_scheduler_name(int param_1)

{
  if (param_1 == 1) {
    return "FIFO";
  }
  if (param_1 == 2) {
    return "RR";
  }
  if (param_1 == 0) {
    return "OTHER";
  }
  return "<unknown>";
}
