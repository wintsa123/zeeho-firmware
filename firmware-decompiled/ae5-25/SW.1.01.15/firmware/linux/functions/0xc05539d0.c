// 功能：恢复 tty 输出：若 tty 处于停止状态则调用 __start_tty_part_0 执行启动流程
// 名称：__start_tty
// 地址：0xc05539d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __start_tty(int param_1)

{
  if ((*(byte *)(param_1 + 0x124) & 3) == 1) {
    __start_tty_part_0();
    return;
  }
  return;
}
