// 功能：发出 OnoffHelpWidget 的 settingChanged 信号。
// 名称：settingChanged
// 地址：0xa74b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::settingChanged(QStandardItem*, QVariant) */

void __thiscall
OnoffHelpWidget::settingChanged(OnoffHelpWidget *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 local_1c [2];
  void *local_14;
  undefined4 *local_10;
  undefined4 uStack_c;

  local_10 = local_1c;
  local_14 = (void *)0x0;
  local_1c[0] = param_1;
  uStack_c = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
