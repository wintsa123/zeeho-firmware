// 功能：把0-15半字节转换为十六进制 ASCII 字符，非法时返回 '?'。
// 名称：char_for_nibble
// 地址：0x54694
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint char_for_nibble(int param_1)

{
  uint uVar1;

  if (param_1 < 10) {
    return param_1 + 0x30U & 0xff;
  }
  if (param_1 + -10 < 6) {
    uVar1 = param_1 + 0x37U & 0xff;
  }
  else {
    uVar1 = 0x3f;
  }
  return uVar1;
}
