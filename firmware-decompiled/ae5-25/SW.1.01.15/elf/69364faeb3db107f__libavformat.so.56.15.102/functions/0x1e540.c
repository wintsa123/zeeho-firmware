// 功能：通过过程链接表转发对 avpriv_lock_avformat 的调用。
// 名称：avpriv_lock_avformat
// 地址：0x1e540
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avpriv_lock_avformat(void)

{
  avpriv_lock_avformat();
  return;
}
