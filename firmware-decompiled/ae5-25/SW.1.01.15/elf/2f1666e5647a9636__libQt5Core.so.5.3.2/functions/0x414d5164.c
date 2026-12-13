// 功能：QUnifiedTimer：处理定时器事件。
// 名称：timerEvent
// 地址：0x414d5164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::timerEvent(QTimerEvent*) */

void __thiscall QUnifiedTimer::timerEvent(QUnifiedTimer *this,QTimerEvent *param_1)

{
  QTimerEvent *extraout_r1;
  QTimerEvent *extraout_r1_00;
  QTimerEvent *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  pQVar1 = param_1;
  if (this[0x42] != (QUnifiedTimer)0x0) {
    if (this[0x45] != (QUnifiedTimer)0x0) {
      stopTimer(this);
      pQVar1 = extraout_r1;
    }
    if (this[0x44] != (QUnifiedTimer)0x0) {
      startTimers();
      pQVar1 = extraout_r1_00;
    }
  }
  if (*(int *)(param_1 + 0xc) != *(int *)(this + 0x1c)) {
    return;
  }
  updateAnimationTimers(CONCAT44(pQVar1,this));
  iVar4 = 0;
  this[0x41] = (QUnifiedTimer)0x1;
  while( true ) {
    iVar3 = *(int *)(this + 0x4c);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
    iVar2 = *(int *)(iVar3 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    (**(code **)(**(int **)(iVar3 + iVar2 * 4 + 0x10) + 0x34))();
  }
  this[0x41] = (QUnifiedTimer)0x0;
  localRestart(this);
  return;
}
