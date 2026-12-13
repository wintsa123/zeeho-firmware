// 功能：QIcon：设置 ThemeName。
// 名称：setThemeName
// 地址：0x41b0032e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::setThemeName(QString const&) */

void QIcon::setThemeName(QString *param_1)

{
  int iVar1;

  iVar1 = QIconLoader::instance();
  QString::operator=((QString *)(iVar1 + 0x10),param_1);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  return;
}
