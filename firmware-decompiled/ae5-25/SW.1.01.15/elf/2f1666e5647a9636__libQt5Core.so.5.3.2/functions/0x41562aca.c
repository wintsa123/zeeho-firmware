// 功能：功能未能确认；可见对 QLocale 的调用。
// 名称：FUN_41562aca
// 地址：0x41562aca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41562aca(QLocale *param_1)

{
  if (param_1 == (QLocale *)0x0) {
    return;
  }
  FUN_415613d0();
  FUN_414dac86(param_1 + 0x24);
  FUN_415629b8(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  FUN_414d7bdc(param_1 + 4);
  QLocale::~QLocale(param_1);
  operator_delete(param_1);
  return;
}
