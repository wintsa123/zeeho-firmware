// 功能：通过过程链接表转发对 avcodec_close 的调用。
// 名称：avcodec_close
// 地址：0x13878
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void avcodec_close(void)

{
  avcodec_close();
  return;
}
