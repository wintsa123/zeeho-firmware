// 功能：功能未能确认；可见对 QPlatformScreen 的调用。
// 名称：FUN_00019c58
// 地址：0x19c58
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_00019c58(QPlatformScreen *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00019c58_1_0002fbac;
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
  }
  QPlatformScreen::~QPlatformScreen(param_1);
  return param_1;
}
