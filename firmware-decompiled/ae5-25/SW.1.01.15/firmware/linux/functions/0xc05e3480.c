// 功能：关闭 serio 端口：调用端口 close 回调，并在关中断保护下清空端口的驱动/写状态字段。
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
