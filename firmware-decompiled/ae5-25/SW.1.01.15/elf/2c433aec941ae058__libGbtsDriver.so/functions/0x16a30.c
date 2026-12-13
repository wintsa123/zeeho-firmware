// 功能：通过过程链接表转发对 rda_poweron_init 的调用。
// 名称：rda_poweron_init
// 地址：0x16a30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void rda_poweron_init(void)

{
  rda_poweron_init();
  return;
}
