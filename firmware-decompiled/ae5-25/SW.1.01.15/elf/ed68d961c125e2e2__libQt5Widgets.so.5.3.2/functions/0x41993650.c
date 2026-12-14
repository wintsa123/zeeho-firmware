// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、QObject::~QObject，操作全局量 PTR_LAB_41993564_1_41a30db0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41993650
// 地址：0x41993650
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41993650(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41993564_1_41a30db0;
  if (*(int *)(param_1 + 0x10) != 0) {
    QBasicTimer::stop();
  }
  QObject::~QObject(param_1);
  return param_1;
}
