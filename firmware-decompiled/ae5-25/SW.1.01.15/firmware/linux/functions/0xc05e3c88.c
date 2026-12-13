// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：serio_open
// 地址：0xc05e3c88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_open(int param_1,undefined4 param_2)

{
  int iVar1;

  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  enableIRQinterrupts();
  if (*(code **)(param_1 + 0xd0) == (code *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0xd0))();
  if (iVar1 == 0) {
    return 0;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0xf8) = 0;
  enableIRQinterrupts();
  return 0xffffffff;
}
