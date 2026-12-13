// 功能：功能未能确认；可见对 vt_kbd_con_start 的调用。
// 名称：con_start
// 地址：0xc055fae4
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_start(int param_1)

{
  if (((param_1 == 0) || (0x3e < *(uint *)(param_1 + 0x14))) ||
     (*(int *)(&DAT_c0848738 + *(uint *)(param_1 + 0x14) * 0x14) == 0)) {
    return;
  }
  vt_kbd_con_start();
  return;
}
