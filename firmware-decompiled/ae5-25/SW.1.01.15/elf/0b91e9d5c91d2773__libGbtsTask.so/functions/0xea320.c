// 功能：功能未能确认；可见对 _Jv_RegisterClasses 的调用。
// 名称：_INIT_0
// 地址：0xea320
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ea2c4) */
/* WARNING: Removing unreachable block (ram,0x000ea2ca) */

void _INIT_0(void)

{
  if (DAT_00465008 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
