// 功能：CapsLock 切换：在非 raw 模式下异或当前键盘标志字节的 0x08 位。
// 名称：fn_caps_toggle
// 地址：0xc055cb98
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_caps_toggle(void)

{
  if (DAT_c084848c == '\0') {
    *(byte *)(DAT_c081dc24 + 2) = *(byte *)(DAT_c081dc24 + 2) ^ 8;
  }
  return;
}
