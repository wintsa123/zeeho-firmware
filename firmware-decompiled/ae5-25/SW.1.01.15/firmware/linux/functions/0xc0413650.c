// 功能：功能未能确认；可见对 get_random_long 的调用。
// 名称：arch_mmap_rnd
// 地址：0xc0413650
// 组件：Linux
// 反编译器：Ghidra 12.2

int arch_mmap_rnd(void)

{
  uint uVar1;

  uVar1 = get_random_long();
  return (uVar1 & 0xff) << 0xc;
}
