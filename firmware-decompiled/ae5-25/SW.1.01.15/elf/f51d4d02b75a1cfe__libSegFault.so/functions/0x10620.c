// 功能：通过过程链接表转发对 __strcasestr 的调用。
// 名称：__strcasestr
// 地址：0x10620
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

void __strcasestr(void)

{
  __strcasestr();
  return;
}
