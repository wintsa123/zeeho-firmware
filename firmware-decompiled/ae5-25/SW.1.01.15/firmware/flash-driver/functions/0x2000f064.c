// 功能：锁定闪存控制器，先设置第一组控制字的位 7，容量超过 512 时再设置第二组同一位。
// 名称：entry_2000f064
// 地址：0x2000f064
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

void entry_2000f064(void)

{
  (*(volatile uint *)0x40022010) = (*(volatile uint *)0x40022010) | 0x80;
  if (0x200 < (*(volatile ushort *)0x1ffff7e0)) {
    (*(volatile uint *)0x40022050) = (*(volatile uint *)0x40022050) | 0x80;
  }
  return;
}
