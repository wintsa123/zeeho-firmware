// 功能：通过过程链接表转发对 tgkill 的调用。
// 名称：tgkill
// 地址：0x112fc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void tgkill(void)

{
  tgkill();
  return;
}
