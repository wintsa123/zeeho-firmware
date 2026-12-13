// 功能：功能未能确认；可见对 tty_wakeup 的调用。
// 名称：__start_tty.part.0
// 地址：0xc0552930
// 组件：Linux
// 反编译器：Ghidra 12.2

void __start_tty_part_0(int param_1)

{
  code *pcVar1;

  *(byte *)(param_1 + 0x124) = *(byte *)(param_1 + 0x124) & 0xfe;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x48);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  tty_wakeup(param_1);
  return;
}
