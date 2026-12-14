// 功能：生成 mmap 随机化偏移：取随机长整型低 8 位左移 12 位作为地址随机偏移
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
