// 功能：通过过程链接表转发对 speex_bits_destroy 的调用。
// 名称：speex_bits_destroy
// 地址：0x9000
// 组件：speexenc
// 反编译器：Ghidra 12.2

void speex_bits_destroy(void)

{
  speex_bits_destroy();
  return;
}
