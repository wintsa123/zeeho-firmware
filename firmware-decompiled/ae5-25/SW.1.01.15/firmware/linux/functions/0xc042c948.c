// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：flush_delayed_work
// 地址：0xc042c948
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_delayed_work(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = del_timer(param_1 + 0x10);
  if (iVar1 == 0) {
    enableIRQinterrupts();
    flush_work(param_1);
    return;
  }
  __queue_work(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28),param_1);
  enableIRQinterrupts();
  flush_work(param_1);
  return;
}
