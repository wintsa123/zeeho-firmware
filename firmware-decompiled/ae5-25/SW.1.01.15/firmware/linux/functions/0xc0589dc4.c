// 功能：功能未能确认；可见对 disableIRQinterrupts、pm_qos_read_value 的调用。
// 名称：dev_pm_qos_read_value
// 地址：0xc0589dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_read_value(int param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  uVar1 = 0;
  if (*(uint *)(param_1 + 0xc4) != 0) {
    if (*(uint *)(param_1 + 0xc4) < 0xfffff001) {
      uVar1 = pm_qos_read_value();
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
