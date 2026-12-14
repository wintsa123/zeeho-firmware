// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QWaitCondition::~QWaitCondition、QThread::~QThread，操作全局量 PTR_metaObject_41786b1c，读写参数对象字段，返回处理结果。
// 名称：FUN_414e0810
// 地址：0x414e0810
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_414e0810(QThread *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41786b1c;
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 8));
  QThread::~QThread(param_1);
  return param_1;
}
