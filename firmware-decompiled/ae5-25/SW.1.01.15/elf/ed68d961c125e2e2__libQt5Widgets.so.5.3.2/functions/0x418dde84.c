// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionGroupBox::QStyleOptionGroupBox、QGroupBox::initStyleOption、QWidget::style、QWidget::setContentsMargins、QWidgetPrivate::setLayoutItemMargins，读写参数对象字段。
// 名称：FUN_418dde84
// 地址：0x418dde84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dde84(QWidgetPrivate *param_1)

{
  int *piVar1;
  QGroupBox *this;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  QStyleOptionGroupBox aQStack_74 [16];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;

  this = *(QGroupBox **)(param_1 + 4);
  QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_74);
  QGroupBox::initStyleOption(this,aQStack_74);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_84,piVar1,7,aQStack_74,4,this);
  QWidget::setContentsMargins
            ((QWidget *)this,local_84 - local_64,local_80 - local_60,local_5c - local_7c,
             local_58 - local_78);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x2c,aQStack_74);
  FUN_418de8aa(aQStack_74);
  return;
}
