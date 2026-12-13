// 功能：打开 port。
// 名称：open_port
// 地址：0xc0568024
// 组件：Linux
// 反编译器：Ghidra 12.2

int open_port(void)

{
  uint uVar1;

  uVar1 = capable(0x11);
  return -((uVar1 ^ 1) & 0xff);
}
