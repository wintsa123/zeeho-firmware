// 功能：QElapsedTimer：判断是否为 Monotonic。
// 名称：isMonotonic
// 地址：0x415181dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::isMonotonic() */

bool QElapsedTimer::isMonotonic(void)

{
  int iVar1;

  iVar1 = clockType();
  return iVar1 == 1;
}
