// 功能：通过过程链接表转发对 __android_log_assert 的调用。
// 名称：__android_log_assert
// 地址：0x11f30
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

void __android_log_assert(void)

{
  __android_log_assert();
  return;
}
