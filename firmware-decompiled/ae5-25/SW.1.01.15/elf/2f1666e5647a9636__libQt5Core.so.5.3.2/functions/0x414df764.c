// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThread::~QThread，操作全局量 PTR_metaObject_41786aac，返回处理结果。
// 名称：FUN_414df764
// 地址：0x414df764
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_414df764(QThread *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41786aac;
  QThread::~QThread(param_1);
  return param_1;
}
