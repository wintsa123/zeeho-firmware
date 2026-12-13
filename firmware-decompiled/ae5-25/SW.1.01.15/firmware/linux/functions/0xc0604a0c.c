// 功能：功能未能确认；可见对 disable_percpu_irq 的调用。
// 名称：arch_timer_dying_cpu
// 地址：0xc0604a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 arch_timer_dying_cpu(void)

{
  int iVar1;

  iVar1 = _DAT_c084b058;
  disable_percpu_irq(*(undefined4 *)(&DAT_c084b05c + DAT_c082cde8 * 4));
  if ((DAT_c082cde8 == 0) && (_DAT_c084b060 != 0)) {
    disable_percpu_irq();
  }
  (**(code **)(iVar1 + 0x48))(iVar1);
  return 0;
}
