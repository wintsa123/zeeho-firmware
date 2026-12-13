// 功能：功能未能确认；检查条件 param_1 == 10。
// 名称：dbg_putc
// 地址：0xc0419624
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dbg_putc(int param_1)

{
  if (param_1 == 10) {
    do {
    } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
  }
  do {
  } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
  _DAT_f0800900 = (short)param_1;
  return;
}
