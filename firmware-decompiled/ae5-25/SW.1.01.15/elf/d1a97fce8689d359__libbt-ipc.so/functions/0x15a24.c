// 功能：通过过程链接表转发对 get_log_level 的调用。
// 名称：get_log_level
// 地址：0x15a24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void get_log_level(void)

{
  get_log_level();
  return;
}
