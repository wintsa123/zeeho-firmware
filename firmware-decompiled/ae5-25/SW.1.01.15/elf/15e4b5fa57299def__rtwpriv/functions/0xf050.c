// 功能：功能未能确认。
// 名称：FUN_0000f050
// 地址：0xf050
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f050(uint param_1)

{
  if (DAT_0003da68 < param_1) {
    return 0;
  }
  if (DAT_0003da6c == 0) {
    return 0;
  }
  return param_1 + 0x80 + DAT_0003da6c;
}
