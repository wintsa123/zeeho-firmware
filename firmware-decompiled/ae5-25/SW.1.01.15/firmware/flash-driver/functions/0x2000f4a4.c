// 功能：依次检查第1组闪存状态字的位 0、4、2。按首个命中位返回忙 1、错误 3 或 2，否则返回就绪 0。
// 名称：entry_2000f4a4
// 地址：0x2000f4a4
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

byte entry_2000f4a4(void)
{
  volatile uint *status = (volatile uint *)0x4002200c;
  if ((*status & 1) != 0) return 1;
  if ((*status & 0x10) != 0) return 3;
  if ((*status & 4) != 0) return 2;
  return 0;
}
