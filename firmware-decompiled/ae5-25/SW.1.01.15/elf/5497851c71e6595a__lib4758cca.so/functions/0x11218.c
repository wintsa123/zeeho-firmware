// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x11218
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011184) */
/* WARNING: Removing unreachable block (ram,0x00011190) */
/* WARNING: Removing unreachable block (ram,0x00011194) */

void _INIT_0(void)

{
  if (DAT_0001b0bc != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
