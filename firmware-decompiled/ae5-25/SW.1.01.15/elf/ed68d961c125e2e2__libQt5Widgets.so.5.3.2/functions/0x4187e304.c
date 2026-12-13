// 功能：功能未能确认；可见对 QWidget::minimumSize、QWidget::maximumSize 的调用。
// 名称：qSmartMaxSize
// 地址：0x4187e304
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSmartMaxSize(QWidgetItem const*, QFlags<Qt::AlignmentFlag>) */

undefined4 qSmartMaxSize(undefined4 param_1,int *param_2,undefined4 param_3)

{
  QWidget *this;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];

  this = (QWidget *)(**(code **)(*param_2 + 0x34))(param_2);
  (**(code **)(*(int *)this + 0x38))(auStack_48,this);
  (**(code **)(*(int *)this + 0x3c))(auStack_40,this);
  FUN_4187ea64(auStack_38,auStack_48,auStack_40);
  QWidget::minimumSize();
  QWidget::maximumSize();
  local_4c = QWidget::sizePolicy(this);
  qSmartMaxSize(param_1,auStack_38,auStack_30,auStack_28,&local_4c,param_3);
  return param_1;
}
