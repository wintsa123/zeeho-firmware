// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0x1614c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000160f0) */
/* WARNING: Removing unreachable block (ram,0x000160f6) */

void _INIT_0(void)

{
  if (DAT_0003e00c != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
