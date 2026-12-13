// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x10f88
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010ef4) */
/* WARNING: Removing unreachable block (ram,0x00010f00) */
/* WARNING: Removing unreachable block (ram,0x00010f04) */

void _INIT_0(void)

{
  if (DAT_00019bf0 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
