// 功能：实现 av_probe_input_buffer：处理相关业务逻辑；调用 av_probe_input_buffer2，返回处理结果。
// 名称：av_probe_input_buffer
// 地址：0x3e868
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint av_probe_input_buffer(void)

{
  uint uVar1;

  uVar1 = av_probe_input_buffer2();
  return uVar1 & (int)uVar1 >> 0x1f;
}
