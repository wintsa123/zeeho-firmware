// 功能：通过过程链接表转发对 ogg_sync_init 的调用。
// 名称：ogg_sync_init
// 地址：0x9310
// 组件：speexdec
// 反编译器：Ghidra 12.2

void ogg_sync_init(void)

{
  ogg_sync_init();
  return;
}
