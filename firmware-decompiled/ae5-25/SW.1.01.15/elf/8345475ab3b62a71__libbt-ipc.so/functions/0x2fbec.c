// 功能：通过过程链接表转发对 bw_tick_get 的调用。
// 名称：bw_tick_get
// 地址：0x2fbec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bw_tick_get(void)

{
  bw_tick_get();
  return;
}
