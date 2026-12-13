// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：releaseHandle
// 地址：0x41b54d2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::releaseHandle(void*) */

QPlatformFontDatabase * __thiscall
QPlatformFontDatabase::releaseHandle(QPlatformFontDatabase *this,void *param_1)

{
  QPlatformFontDatabase *extraout_r0;

  if (param_1 == (void *)0x0) {
    return this;
  }
  FUN_41adc2cc(param_1);
  operator_delete(param_1);
  return extraout_r0;
}
