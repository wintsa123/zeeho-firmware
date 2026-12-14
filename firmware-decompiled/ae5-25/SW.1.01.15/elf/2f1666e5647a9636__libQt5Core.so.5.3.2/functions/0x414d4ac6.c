// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d54d8、FUN_414d4488、QUnifiedTimer::instance、QUnifiedTimer::startAnimationTimer、FUN_414d5642，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d4ac6
// 地址：0x414d4ac6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d4ac6(QAbstractAnimationTimer *param_1)

{
  QAbstractAnimationTimer QVar1;
  QUnifiedTimer *this;
  int iVar2;
  undefined4 uVar3;
  QAbstractAnimationTimer *apQStack_14 [3];

  if ((*(int *)(param_1 + 0x28) == 0) && (iVar2 = FUN_414d54d8(param_1 + 0x2c), iVar2 == 0)) {
    uVar3 = FUN_414d4488(param_1);
    apQStack_14[0] = param_1;
    this = (QUnifiedTimer *)QUnifiedTimer::instance();
    if (apQStack_14[0][8] == (QAbstractAnimationTimer)0x0) {
      QUnifiedTimer::startAnimationTimer(apQStack_14[0]);
    }
    QVar1 = apQStack_14[0][9];
    *(undefined4 *)(apQStack_14[0] + 0xc) = uVar3;
    apQStack_14[0][9] = (QAbstractAnimationTimer)0x1;
    if (QVar1 == (QAbstractAnimationTimer)0x0) {
      FUN_414d5642(this + 0x54,apQStack_14,0,apQStack_14[0],param_1);
    }
    QUnifiedTimer::localRestart(this);
    return;
  }
  if (param_1[9] != (QAbstractAnimationTimer)0x0) {
    QUnifiedTimer::resumeAnimationTimer(param_1);
    return;
  }
  if (param_1[8] == (QAbstractAnimationTimer)0x0) {
    QUnifiedTimer::startAnimationTimer(param_1);
    return;
  }
  return;
}
