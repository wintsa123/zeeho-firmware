// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、QWidget::~QWidget，操作全局量 PTR_LAB_41993bac_1_41a312d4、PTR_LAB_419937d8_1_41a31204，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41993b80
// 地址：0x41993b80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41993b80(QWidget *param_1)

{
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993bac_1_41a312d4;
  *(undefined ***)param_1 = &PTR_LAB_419937d8_1_41a31204;
  if (*(int *)(param_1 + 0x1c) != 0) {
    QBasicTimer::stop();
  }
  QWidget::~QWidget(param_1);
  return param_1;
}
