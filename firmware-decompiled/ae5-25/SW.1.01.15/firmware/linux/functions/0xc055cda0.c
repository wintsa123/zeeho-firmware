// 功能：功能未能确认；可见对 puts_queue 的调用。
// 名称：fn_num
// 地址：0xc055cda0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_num(undefined4 param_1)

{
  if ((int)((uint)*(byte *)(DAT_c081dc24 + 4) << 0x1f) < 0) {
    DAT_c081dc5e = 0x50;
    DAT_c081dc5d = 0x4f;
    puts_queue(param_1,&DAT_c081dc5c);
    return;
  }
  if (DAT_c084848c == '\0') {
    *(byte *)(DAT_c081dc24 + 2) = *(byte *)(DAT_c081dc24 + 2) ^ 4;
  }
  return;
}
