// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：put_pwq_unlocked.part.0
// 地址：0xc042bb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_pwq_unlocked_part_0(void)

{
  disableIRQinterrupts();
  put_pwq();
  enableIRQinterrupts();
  return;
}
