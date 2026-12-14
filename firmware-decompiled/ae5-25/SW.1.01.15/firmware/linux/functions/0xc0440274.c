// 功能：定时器回调：遍历可疑中断轮询列表，调用 try_one_irq 试处理，若仍有待轮询项则重新装载定时器
// 名称：poll_spurious_irqs
// 地址：0xc0440274
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void poll_spurious_irqs(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  HintPreloadData(0xc083fd88);
  do {
    ExclusiveAccess(0xc083fd88);
    iVar3 = _DAT_c083fd88 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc083fd88);
  } while (!bVar1);
  _DAT_c083fd88 = iVar3;
  if (iVar3 == 1) {
    iVar3 = 0;
    _DAT_c083fd8c = 0;
    irq_to_desc(0);
    while( true ) {
      iVar3 = iVar3 + 1;
      iVar2 = irq_to_desc(iVar3);
      if (0xff < iVar3) break;
      if ((iVar2 != 0 && iVar3 != 0) && (*(int *)(iVar2 + 0x40) << 0x1e < 0)) {
        disableIRQinterrupts();
        try_one_irq(iVar2,1);
        enableIRQinterrupts();
      }
    }
  }
  HintPreloadData(0xc083fd88);
  do {
    ExclusiveAccess(0xc083fd88);
    bVar1 = (bool)hasExclusiveAccess(0xc083fd88);
  } while (!bVar1);
  _DAT_c083fd88 = _DAT_c083fd88 + -1;
  mod_timer(&DAT_c081525c,0xffff8ada);
  return;
}
