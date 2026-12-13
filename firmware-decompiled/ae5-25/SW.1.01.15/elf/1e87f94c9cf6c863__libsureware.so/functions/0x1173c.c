// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x1173c
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000116a8) */
/* WARNING: Removing unreachable block (ram,0x000116b4) */
/* WARNING: Removing unreachable block (ram,0x000116b8) */

void _INIT_0(void)

{
  if (DAT_0001d008 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
