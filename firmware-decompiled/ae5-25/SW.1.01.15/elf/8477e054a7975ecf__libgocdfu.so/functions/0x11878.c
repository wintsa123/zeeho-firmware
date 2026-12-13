// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x11878
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001181c) */
/* WARNING: Removing unreachable block (ram,0x00011822) */

void _INIT_0(void)

{
  if (DAT_000232a0 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
