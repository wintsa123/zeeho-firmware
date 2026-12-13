// 功能：功能未能确认；可见对 QDir::cleanPath、QString::startsWith 的调用。
// 名称：FUN_41560ea4
// 地址：0x41560ea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41560ea4(QString *param_1)

{
  int iVar1;

  QDir::cleanPath(param_1);
  iVar1 = QString::startsWith(param_1,2,&DAT_4167ea6c,1);
  if (iVar1 != 0) {
    QString::remove(param_1,0,1);
  }
  return param_1;
}
