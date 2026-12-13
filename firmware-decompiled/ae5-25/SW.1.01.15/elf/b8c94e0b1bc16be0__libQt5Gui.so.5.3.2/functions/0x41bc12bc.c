// 功能：发出 QPlatformFileDialogHelper 的 filesSelected 信号。
// 名称：filesSelected
// 地址：0x41bc12bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFileDialogHelper::filesSelected(QList<QUrl> const&) */

void __thiscall
QPlatformFileDialogHelper::filesSelected(QPlatformFileDialogHelper *this,QList *param_1)

{
  void *local_10;
  QList *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
