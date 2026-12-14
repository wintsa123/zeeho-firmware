// 功能：实现 advanceAnimation：处理相关业务逻辑；调用 QAnimationDriver::advanceAnimation、QUnifiedTimer::instance、QUnifiedTimer::updateAnimationTimers、QUnifiedTimer::localRestart，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：advanceAnimation
// 地址：0x414d45ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::advanceAnimation(long long) */

void QAnimationDriver::advanceAnimation(longlong param_1)

{
  QUnifiedTimer *this;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;

  lVar4 = QUnifiedTimer::instance();
  this = (QUnifiedTimer *)lVar4;
  QUnifiedTimer::updateAnimationTimers(lVar4);
  iVar3 = 0;
  this[0x41] = (QUnifiedTimer)0x1;
  while( true ) {
    iVar2 = *(int *)(this + 0x4c);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    (**(code **)(**(int **)(iVar2 + iVar1 * 4 + 0x10) + 0x34))();
  }
  this[0x41] = (QUnifiedTimer)0x0;
  QUnifiedTimer::localRestart(this);
  return;
}
