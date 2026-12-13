// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：lowest_in_progress
// 地址：0xc0431594
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 lowest_in_progress(undefined4 *param_1)

{
  disableIRQinterrupts();
  if (param_1 == (undefined4 *)0x0) {
    if ((undefined4 **)DAT_c0809260 == &DAT_c0809260) {
      return 0xffffffffffffffff;
    }
    param_1 = DAT_c0809260 + -2;
  }
  else {
    if (param_1 == (undefined4 *)*param_1) {
      return 0xffffffffffffffff;
    }
    param_1 = (undefined4 *)*param_1;
  }
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffffffffffff;
  }
  return *(undefined8 *)(param_1 + 8);
}
