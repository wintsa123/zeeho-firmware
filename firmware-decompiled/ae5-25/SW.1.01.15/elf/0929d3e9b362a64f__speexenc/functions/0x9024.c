// 功能：通过过程链接表转发对 speex_encoder_destroy 的调用。
// 名称：speex_encoder_destroy
// 地址：0x9024
// 组件：speexenc
// 反编译器：Ghidra 12.2

void speex_encoder_destroy(void)

{
  speex_encoder_destroy();
  return;
}
