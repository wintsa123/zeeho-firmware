// 功能：将调用转交给 setvbuf。
// 名称：wpa_debug_setup_stdout
// 地址：0x1960c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_debug_setup_stdout(void)

{
  setvbuf(stdout,(char *)0x0,1,0);
  return;
}
