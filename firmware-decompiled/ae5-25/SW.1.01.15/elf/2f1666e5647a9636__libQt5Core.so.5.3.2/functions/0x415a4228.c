// 功能：功能未能确认；可见对 QLocale 的调用。
// 名称：FUN_415a4228
// 地址：0x415a4228
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4228(QLocale *param_1)

{
  if (param_1 == (QLocale *)0x0) {
    return;
  }
  QLocale::~QLocale(param_1);
  operator_delete(param_1);
  return;
}
