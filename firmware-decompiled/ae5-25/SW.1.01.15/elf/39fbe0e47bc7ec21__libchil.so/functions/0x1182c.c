// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x1182c
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011798) */
/* WARNING: Removing unreachable block (ram,0x000117a4) */
/* WARNING: Removing unreachable block (ram,0x000117a8) */

void _INIT_0(void)

{
  if (DAT_0001c1fc != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
