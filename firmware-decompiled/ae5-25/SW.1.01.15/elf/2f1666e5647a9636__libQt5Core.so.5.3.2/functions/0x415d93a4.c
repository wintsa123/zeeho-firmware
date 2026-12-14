// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBasicTimer::stop、QAnimationDriver::~QAnimationDriver，操作全局量 PTR_LAB_415d9176_1_41788220，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d93a4
// 地址：0x415d93a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAnimationDriver * FUN_415d93a4(QAnimationDriver *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415d9176_1_41788220;
  if (*(int *)(param_1 + 8) != 0) {
    QBasicTimer::stop((QBasicTimer *)(param_1 + 8));
  }
  QAnimationDriver::~QAnimationDriver(param_1);
  return param_1;
}
