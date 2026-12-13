// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：bufferDisplayed
// 地址：0x41bc1b74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreenPageFlipper::bufferDisplayed(QPlatformScreenBuffer*) */

void __thiscall
QPlatformScreenPageFlipper::bufferDisplayed
          (QPlatformScreenPageFlipper *this,QPlatformScreenBuffer *param_1)

{
  QPlatformScreenBuffer *local_14;
  void *local_10;
  QPlatformScreenBuffer **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
