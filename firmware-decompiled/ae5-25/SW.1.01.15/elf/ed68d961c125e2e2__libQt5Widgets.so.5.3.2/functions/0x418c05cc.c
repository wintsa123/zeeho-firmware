// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418c05cc_1_41a28f8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c05cc
// 地址：0x418c05cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c05cc(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418c05cc_1_41a28f8c;
  if (*(int *)(param_1 + 0x128) != 0) {
    QBasicTimer::stop();
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
