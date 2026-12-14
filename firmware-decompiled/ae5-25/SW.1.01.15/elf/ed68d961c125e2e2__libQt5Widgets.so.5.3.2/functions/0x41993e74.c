// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBasicTimer::stop、QTimer::~QTimer、QFrame::~QFrame，操作全局量 PTR_LAB_41993ea8_1_41a313cc、PTR_LAB_419937f0_1_41a312fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41993e74
// 地址：0x41993e74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFrame * FUN_41993e74(QFrame *param_1)

{
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993ea8_1_41a313cc;
  *(undefined ***)param_1 = &PTR_LAB_419937f0_1_41a312fc;
  if (*(int *)(param_1 + 0x30) != 0) {
    QBasicTimer::stop();
  }
  QTimer::~QTimer((QTimer *)(param_1 + 0x18));
  QFrame::~QFrame(param_1);
  return param_1;
}
