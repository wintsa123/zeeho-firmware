// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：setupFunc
// 地址：0xa4c4c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::setupFunc(QString, QVariant) */

void __thiscall SetupWifiPage::setupFunc(SetupWifiPage *this,undefined4 param_2,undefined4 param_3)

{
  void *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = (void *)0x0;
  uStack_10 = param_2;
  local_c = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
