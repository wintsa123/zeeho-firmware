// 功能：功能未能确认；可见对 QPlatformScreen 的调用。
// 名称：FUN_000136d4
// 地址：0x136d4
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_000136d4(QPlatformScreen *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000136d4_1_00024cfc;
  QPlatformScreen::~QPlatformScreen(param_1);
  return param_1;
}
