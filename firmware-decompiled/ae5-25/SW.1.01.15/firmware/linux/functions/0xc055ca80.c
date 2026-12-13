// 功能：功能未能确认；可见对 start_tty、stop_tty 的调用。
// 名称：fn_hold
// 地址：0xc055ca80
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_hold(int param_1)

{
  if (DAT_c084848c != '\0' || *(int *)(param_1 + 0x4c) == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x124) << 0x1f) < 0) {
    start_tty();
    return;
  }
  stop_tty();
  return;
}
