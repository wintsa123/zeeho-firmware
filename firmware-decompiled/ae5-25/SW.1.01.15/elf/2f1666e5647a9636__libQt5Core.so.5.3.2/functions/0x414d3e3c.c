// 功能：功能未能确认。
// 名称：canUninstallAnimationDriver
// 地址：0x414d3e3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::canUninstallAnimationDriver(QAnimationDriver*) */

bool __thiscall
QUnifiedTimer::canUninstallAnimationDriver(QUnifiedTimer *this,QAnimationDriver *param_1)

{
  if (*(QUnifiedTimer **)(this + 8) == (QUnifiedTimer *)param_1) {
    return *(QUnifiedTimer **)(this + 8) != this + 0xc;
  }
  return false;
}
