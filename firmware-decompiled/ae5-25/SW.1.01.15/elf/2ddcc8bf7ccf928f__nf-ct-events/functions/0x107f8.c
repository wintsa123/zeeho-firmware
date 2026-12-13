// 功能：通过过程链接表转发对 nl_cli_fatal 的调用。
// 名称：nl_cli_fatal
// 地址：0x107f8
// 组件：nf-ct-events
// 反编译器：Ghidra 12.2

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}
