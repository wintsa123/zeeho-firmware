// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：run_ksoftirqd
// 地址：0xc042141c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void run_ksoftirqd(void)

{
  int iVar1;

  disableIRQinterrupts();
  if (_DAT_c0838000 == 0) {
    enableIRQinterrupts();
  }
  else {
    __do_softirq();
    enableIRQinterrupts();
    iVar1 = _cond_resched();
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}
