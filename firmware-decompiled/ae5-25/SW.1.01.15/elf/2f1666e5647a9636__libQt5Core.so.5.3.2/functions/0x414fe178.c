// 功能：实现 name：处理相关业务逻辑；调用 QLocale::name、language、QLocalePrivate::languageToCode、country、QString::append，根据条件分支处理，返回处理结果。
// 名称：name
// 地址：0x414fe178
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::name() const */

void QLocale::name(void)

{
  QString *in_r0;
  int iVar1;
  QLocale *in_r1;
  QString aQStack_14 [4];

  iVar1 = language(in_r1);
  QLocalePrivate::languageToCode();
  if ((iVar1 != 1) && (iVar1 = country(in_r1), iVar1 != 0)) {
    QString::append();
    QLocalePrivate::countryToCode(aQStack_14,*(undefined2 *)(**(int **)in_r1 + 4));
    QString::append(in_r0,aQStack_14);
    FUN_414d7bdc(aQStack_14);
  }
  return;
}
