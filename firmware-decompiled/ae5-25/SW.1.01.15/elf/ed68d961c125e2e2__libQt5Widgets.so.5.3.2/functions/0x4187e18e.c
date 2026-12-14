// 功能：实现 qSmartMinSize：检查条件或比较数据并返回判断结果；调用 QWidget::minimumSize、QWidget::maximumSize、QWidget::sizePolicy，返回处理结果。
// 名称：qSmartMinSize
// 地址：0x4187e18e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSmartMinSize(QWidgetItem const*) */

QWidgetItem * qSmartMinSize(QWidgetItem *param_1)

{
  QWidget *this;
  int *in_r1;
  QSize aQStack_40 [8];
  QSize aQStack_38 [8];
  QSize aQStack_30 [8];
  QSizePolicy aQStack_28 [12];

  this = (QWidget *)(**(code **)(*in_r1 + 0x34))();
  (**(code **)(*(int *)this + 0x38))(aQStack_40,this);
  (**(code **)(*(int *)this + 0x3c))(aQStack_38,this);
  QWidget::minimumSize();
  QWidget::maximumSize();
  QWidget::sizePolicy(this);
  qSmartMinSize((QSize *)param_1,aQStack_40,aQStack_38,aQStack_30,aQStack_28);
  return param_1;
}
