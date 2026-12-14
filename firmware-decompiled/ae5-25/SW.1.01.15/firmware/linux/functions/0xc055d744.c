// 功能：无 NumLock 的小键盘键处理：在非 raw 模式下异或当前键盘标志的 0x04 位。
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
