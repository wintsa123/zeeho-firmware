// 功能：通过过程链接表转发对 opus_repacketizer_init 的调用。
// 名称：opus_repacketizer_init
// 地址：0x11500
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_repacketizer_init(void)

{
  opus_repacketizer_init();
  return;
}
