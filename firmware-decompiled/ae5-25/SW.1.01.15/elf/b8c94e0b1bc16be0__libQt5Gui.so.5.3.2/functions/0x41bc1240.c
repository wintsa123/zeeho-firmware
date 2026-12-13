// 功能：发出 QPlatformFontDialogHelper 的 currentFontChanged 信号。
// 名称：currentFontChanged
// 地址：0x41bc1240
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDialogHelper::currentFontChanged(QFont const&) */

void __thiscall
QPlatformFontDialogHelper::currentFontChanged(QPlatformFontDialogHelper *this,QFont *param_1)

{
  void *local_10;
  QFont *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
