// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：clicked
// 地址：0x41bc136c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMessageDialogHelper::clicked(QPlatformDialogHelper::StandardButton,
   QPlatformDialogHelper::ButtonRole) */

void __thiscall
QPlatformMessageDialogHelper::clicked
          (QPlatformMessageDialogHelper *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 auStack_1c [2];
  void *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_10 = auStack_1c;
  local_c = &local_20;
  local_14 = (void *)0x0;
  local_20 = param_3;
  auStack_1c[0] = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
