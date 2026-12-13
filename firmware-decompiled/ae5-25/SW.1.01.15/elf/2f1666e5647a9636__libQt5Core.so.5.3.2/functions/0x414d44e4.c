// 功能：QUnifiedTimer：停止 Timer。
// 名称：stopTimer
// 地址：0x414d44e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::stopTimer() */

void __thiscall QUnifiedTimer::stopTimer(QUnifiedTimer *this)

{
  int iVar1;

  this[0x45] = (QUnifiedTimer)0x0;
  iVar1 = FUN_414d5484(this + 0x4c);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(**(int **)(this + 8) + 0x3c))();
  QBasicTimer::stop((QBasicTimer *)(this + 0x1c));
  QElapsedTimer::invalidate((QElapsedTimer *)(this + 0x20));
  return;
}
