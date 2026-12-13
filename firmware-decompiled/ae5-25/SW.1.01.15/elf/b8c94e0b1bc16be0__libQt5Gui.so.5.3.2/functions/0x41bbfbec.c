// 功能：发出 QPlatformMenuItem 的 activated 信号。
// 名称：activated
// 地址：0x41bbfbec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMenuItem::activated() */

void __thiscall QPlatformMenuItem::activated(QPlatformMenuItem *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
