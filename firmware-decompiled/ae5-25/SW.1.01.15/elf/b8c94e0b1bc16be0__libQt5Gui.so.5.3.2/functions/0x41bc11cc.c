// 功能：发出 QPlatformDialogHelper 的 reject 信号。
// 名称：reject
// 地址：0x41bc11cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDialogHelper::reject() */

void __thiscall QPlatformDialogHelper::reject(QPlatformDialogHelper *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
