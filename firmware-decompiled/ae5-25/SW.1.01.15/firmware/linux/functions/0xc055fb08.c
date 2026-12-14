// 功能：停止控制台输出：调用 vt_kbd_con_stop 并标记当前 VC。
// 名称：con_stop
// 地址：0xc055fb08
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_stop(int param_1)

{
  if (((param_1 == 0) || (0x3e < *(uint *)(param_1 + 0x14))) ||
     (*(int *)(&DAT_c0848738 + *(uint *)(param_1 + 0x14) * 0x14) == 0)) {
    return;
  }
  vt_kbd_con_stop();
  return;
}
