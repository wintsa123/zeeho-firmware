// 功能：功能未能确认；可见对 instance、localRestart 的调用。
// 名称：resumeAnimationTimer
// 地址：0x414d4674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::resumeAnimationTimer(QAbstractAnimationTimer*) */

void QUnifiedTimer::resumeAnimationTimer(QAbstractAnimationTimer *param_1)

{
  QUnifiedTimer *this;
  QAbstractAnimationTimer *local_c;

  if (param_1[9] != (QAbstractAnimationTimer)0x0) {
    param_1[9] = (QAbstractAnimationTimer)0x0;
    local_c = param_1;
    this = (QUnifiedTimer *)instance();
    FUN_414d5586(this + 0x54,&local_c);
    localRestart(this);
  }
  return;
}
