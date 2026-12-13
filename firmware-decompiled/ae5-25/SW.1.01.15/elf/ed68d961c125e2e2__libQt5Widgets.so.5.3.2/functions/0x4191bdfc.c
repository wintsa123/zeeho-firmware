// 功能：发出 QFileSystemModel 的 rootPathChanged 信号。
// 名称：rootPathChanged
// 地址：0x4191bdfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::rootPathChanged(QString const&) */

void __thiscall QFileSystemModel::rootPathChanged(QFileSystemModel *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
