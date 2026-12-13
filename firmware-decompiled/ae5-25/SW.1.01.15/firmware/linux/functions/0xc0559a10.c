// 功能：功能未能确认；可见对 send_sig_all 的调用。
// 名称：sysrq_handle_kill
// 地址：0xc0559a10
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_kill(void)

{
  send_sig_all(9);
  DAT_c080a5e8 = 10;
  return;
}
