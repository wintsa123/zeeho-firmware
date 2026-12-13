// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x1e550
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e4f4) */
/* WARNING: Removing unreachable block (ram,0x0001e4fa) */

void _INIT_0(void)

{
  if (DAT_000af010 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
