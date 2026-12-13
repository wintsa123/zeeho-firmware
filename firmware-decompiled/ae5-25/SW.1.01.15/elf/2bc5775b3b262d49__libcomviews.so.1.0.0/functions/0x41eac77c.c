// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：videoWidgetClick
// 地址：0x41eac77c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::videoWidgetClick(QString const&, QVariant const&) */

void __thiscall
SPVideoWidget::videoWidgetClick(SPVideoWidget *this,QString *param_1,QVariant *param_2)

{
  void *local_14;
  QString *pQStack_10;
  QVariant *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
