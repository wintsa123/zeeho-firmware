// 功能：功能未能确认。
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
