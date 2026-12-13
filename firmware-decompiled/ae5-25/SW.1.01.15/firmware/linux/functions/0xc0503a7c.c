// 功能：功能未能确认；可见对 capable 的调用。
// 名称：cap_settime
// 地址：0xc0503a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_settime(void)

{
  uint uVar1;

  uVar1 = capable(0x19);
  return -((uVar1 ^ 1) & 0xff);
}
