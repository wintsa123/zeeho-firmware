// 功能：发出 QPlatformFileDialogHelper 的 directoryEntered 信号。
// 名称：directoryEntered
// 地址：0x41bc1314
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFileDialogHelper::directoryEntered(QUrl const&) */

void __thiscall
QPlatformFileDialogHelper::directoryEntered(QPlatformFileDialogHelper *this,QUrl *param_1)

{
  void *local_10;
  QUrl *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
