// 功能：发出 QPlatformFileDialogHelper 的 filterSelected 信号。
// 名称：filterSelected
// 地址：0x41bc1340
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFileDialogHelper::filterSelected(QString const&) */

void __thiscall
QPlatformFileDialogHelper::filterSelected(QPlatformFileDialogHelper *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
