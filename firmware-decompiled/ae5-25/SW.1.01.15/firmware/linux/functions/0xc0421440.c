// 功能：功能未能确认；可见对 disableIRQinterrupts、__do_softirq 的调用。
// 名称：do_softirq.part.0
// 地址：0xc0421440
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042147a) */
/* WARNING: Removing unreachable block (ram,0xc0421480) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_softirq_part_0(void)

{
  disableIRQinterrupts();
  if (_DAT_c0838000 != 0) {
    __do_softirq();
  }
  return;
}
