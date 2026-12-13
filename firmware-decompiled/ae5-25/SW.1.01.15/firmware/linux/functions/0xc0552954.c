// 功能：启动 tty。
// 名称：start_tty
// 地址：0xc0552954
// 组件：Linux
// 反编译器：Ghidra 12.2

void start_tty(int param_1)

{
  disableIRQinterrupts();
  if ((*(byte *)(param_1 + 0x124) & 3) == 1) {
    __start_tty_part_0();
  }
  return;
}
