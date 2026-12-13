// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：serio_close
// 地址：0xc05e3480
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_close(int param_1)

{
  if (*(code **)(param_1 + 0xd4) != (code *)0x0) {
    (**(code **)(param_1 + 0xd4))();
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0xf8) = 0;
  enableIRQinterrupts();
  return;
}
