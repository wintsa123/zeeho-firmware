// 功能：通过过程链接表转发对 __poll 的调用。
// 名称：__poll
// 地址：0x12164
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __poll(void)

{
  __poll();
  return;
}
