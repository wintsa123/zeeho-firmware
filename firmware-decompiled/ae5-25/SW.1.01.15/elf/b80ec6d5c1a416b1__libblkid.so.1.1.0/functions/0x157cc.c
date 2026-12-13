// 功能：通过过程链接表转发对 __fpending 的调用。
// 名称：__fpending
// 地址：0x157cc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void __fpending(void)

{
  __fpending();
  return;
}
