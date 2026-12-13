// 功能：QIcon：检查是否具有 ThemeIcon。
// 名称：hasThemeIcon
// 地址：0x41b009a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::hasThemeIcon(QString const&) */

byte QIcon::hasThemeIcon(QString *param_1)

{
  byte bVar1;
  QString *pQStack_18;
  QIcon aQStack_14 [8];

  pQStack_18 = param_1;
  QIcon(aQStack_14);
  fromTheme((QIcon *)&pQStack_18,param_1,aQStack_14);
  ~QIcon(aQStack_14);
  bVar1 = isNull((QIcon *)&pQStack_18);
  ~QIcon((QIcon *)&pQStack_18);
  return bVar1 ^ 1;
}
