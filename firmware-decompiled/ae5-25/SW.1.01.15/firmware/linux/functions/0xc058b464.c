// 功能：处理 threaded_wake_irq。
// 名称：handle_threaded_wake_irq
// 地址：0xc058b464
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 handle_threaded_wake_irq(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = irq_get_irq_data();
  if (((**(uint **)(iVar1 + 0xc) & 0x4000) == 0) &&
     (iVar1 = __pm_runtime_resume(*param_2), iVar1 < 0)) {
    dev_warn(*param_2,"wake IRQ with no resume: %i\n");
    return 1;
  }
  return 1;
}
