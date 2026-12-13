// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x11140
// 组件：libaep.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000110ac) */
/* WARNING: Removing unreachable block (ram,0x000110b8) */
/* WARNING: Removing unreachable block (ram,0x000110bc) */

void _INIT_0(void)

{
  if (DAT_0001b214 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
