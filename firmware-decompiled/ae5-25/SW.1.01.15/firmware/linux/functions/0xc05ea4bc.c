// 功能：功能未能确认；实时时钟的处理路径（rtc_handle_legacy_irq），调用 __wake_up、kill_fasync。
// 名称：rtc_handle_legacy_irq
// 地址：0xc05ea4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_handle_legacy_irq(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;

  disableIRQinterrupts();
  *(uint *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + param_2 * 0x100 | param_3 | 0x80;
  disableIRQinterrupts();
  puVar1 = *(undefined4 **)(param_1 + 0x1b4);
  if (puVar1 != (undefined4 *)0x0) {
    (*(code *)*puVar1)(puVar1[1]);
  }
  __wake_up(param_1 + 0x1a8,1,1,0);
  kill_fasync(param_1 + 0x1b0,0x1d,0x20001);
  return;
}
