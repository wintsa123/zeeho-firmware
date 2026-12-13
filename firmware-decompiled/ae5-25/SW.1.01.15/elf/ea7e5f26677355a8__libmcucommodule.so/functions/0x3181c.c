// 功能：BaseRule：启动 Timer。
// 名称：startTimer
// 地址：0x3181c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* BaseRule::startTimer() */

void __thiscall BaseRule::startTimer(BaseRule *this)

{
  int iVar1;

  QTimer::stop();
  iVar1 = *(int *)(this + 0xc);
  (**(code **)(*(int *)this + 0x34))(this);
  QTimer::start(iVar1);
  return;
}
