// 功能：功能未能确认。
// 名称：vt_do_kdgkbmeta
// 地址：0xc055e4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int vt_do_kdgkbmeta(int param_1)

{
  return 3 - ((int)((uint)(byte)(&DAT_c0848340)[param_1 * 5] << 0x1b) >> 0x1f);
}
