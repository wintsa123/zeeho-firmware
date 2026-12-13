// 功能：通过过程链接表转发对 splus_pps::Publisher::self 的调用。
// 名称：self
// 地址：0x14654
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void splus_pps::Publisher::self(void)

{
  self();
  return;
}
