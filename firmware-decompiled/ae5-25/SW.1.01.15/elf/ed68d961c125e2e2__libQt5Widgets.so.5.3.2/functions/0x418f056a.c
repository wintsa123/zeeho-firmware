// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionProgressBar::QStyleOptionProgressBar、QProgressBar::initStyleOption、QWidgetPrivate::setLayoutItemMargins、FUN_418f0556，读写参数对象字段。
// 名称：FUN_418f056a
// 地址：0x418f056a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f056a(QWidgetPrivate *param_1)

{
  QProgressBar *this;
  QStyleOptionProgressBar aQStack_60 [80];

  this = *(QProgressBar **)(param_1 + 4);
  QStyleOptionProgressBar::QStyleOptionProgressBar(aQStack_60);
  QProgressBar::initStyleOption(this,aQStack_60);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x25,aQStack_60);
  FUN_418f0556(aQStack_60);
  return;
}
