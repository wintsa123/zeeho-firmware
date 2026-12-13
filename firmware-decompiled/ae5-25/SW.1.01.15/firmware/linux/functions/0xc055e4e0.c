// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：vt_reset_unicode
// 地址：0xc055e4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc055e500) */

void vt_reset_unicode(int param_1)

{
  disableIRQinterrupts();
  (&DAT_c084833f)[param_1 * 5] = (&DAT_c084833f)[param_1 * 5] & 0x8f | 0x30;
  return;
}
