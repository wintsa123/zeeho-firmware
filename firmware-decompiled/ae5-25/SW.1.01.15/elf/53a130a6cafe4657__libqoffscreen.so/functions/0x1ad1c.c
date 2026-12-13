// 功能：功能未能确认；可见对 QPlatformFontDatabase 的调用。
// 名称：FUN_0001ad1c
// 地址：0x1ad1c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformFontDatabase * FUN_0001ad1c(QPlatformFontDatabase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001ad1c_1_0002fd0c;
  QPlatformFontDatabase::~QPlatformFontDatabase(param_1);
  return param_1;
}
