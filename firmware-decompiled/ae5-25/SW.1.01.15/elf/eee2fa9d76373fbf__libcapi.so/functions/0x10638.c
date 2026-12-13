// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x10638
// 组件：libcapi.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000105a4) */
/* WARNING: Removing unreachable block (ram,0x000105b0) */
/* WARNING: Removing unreachable block (ram,0x000105b4) */

void _INIT_0(void)

{
  if (DAT_0001870c != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
