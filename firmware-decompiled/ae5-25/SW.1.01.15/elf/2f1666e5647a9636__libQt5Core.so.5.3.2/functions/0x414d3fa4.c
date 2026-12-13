// 功能：QUnifiedTimer：设置 TimingInterval。
// 名称：setTimingInterval
// 地址：0x414d3fa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::setTimingInterval(int) */

void __thiscall QUnifiedTimer::setTimingInterval(QUnifiedTimer *this,int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  *(int *)(this + 0x38) = param_1;
  iVar1 = QAnimationDriver::isRunning(*(QAnimationDriver **)(this + 8));
  if ((iVar1 == 0) || (*(int *)(this + 0x1c) != 0)) {
    return;
  }
  (**(code **)(**(int **)(this + 8) + 0x3c))();
  uVar3 = *(undefined4 *)(this + 8);
  uVar4 = QElapsedTimer::isValid((QElapsedTimer *)(this + 0x20));
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
    QElapsedTimer::elapsed((QElapsedTimer *)(this + 0x20));
    uVar2 = extraout_r1;
  }
  QAnimationDriver::setStartTime(CONCAT44(uVar2,uVar3));
                    /* WARNING: Could not recover jumptable at 0x414d3fe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x38))();
  return;
}
