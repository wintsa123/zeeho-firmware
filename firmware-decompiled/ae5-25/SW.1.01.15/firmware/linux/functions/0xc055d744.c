// 功能：功能未能确认。
// 名称：fn_bare_num
// 地址：0xc055d744
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_bare_num(void)

{
  if (DAT_c084848c == '\0') {
    *(byte *)(DAT_c081dc24 + 2) = *(byte *)(DAT_c081dc24 + 2) ^ 4;
  }
  return;
}
