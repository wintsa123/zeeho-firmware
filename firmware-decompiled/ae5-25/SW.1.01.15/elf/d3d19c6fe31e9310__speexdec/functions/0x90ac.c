// 功能：通过过程链接表转发对 ogg_sync_clear 的调用。
// 名称：ogg_sync_clear
// 地址：0x90ac
// 组件：speexdec
// 反编译器：Ghidra 12.2

void ogg_sync_clear(void)

{
  ogg_sync_clear();
  return;
}
