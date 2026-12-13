// 功能：通过过程链接表转发对 __android_log_vprint 的调用。
// 名称：__android_log_vprint
// 地址：0x116b0
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __android_log_vprint(void)

{
  __android_log_vprint();
  return;
}
