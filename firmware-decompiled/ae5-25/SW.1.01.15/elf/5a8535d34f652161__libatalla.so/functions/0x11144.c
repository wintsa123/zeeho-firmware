// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x11144
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000110b0) */
/* WARNING: Removing unreachable block (ram,0x000110bc) */
/* WARNING: Removing unreachable block (ram,0x000110c0) */

void _INIT_0(void)

{
  if (DAT_0001a124 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
