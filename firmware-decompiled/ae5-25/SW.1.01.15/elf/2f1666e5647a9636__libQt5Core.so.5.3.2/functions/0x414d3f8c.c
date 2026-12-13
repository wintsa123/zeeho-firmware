// 功能：QAnimationDriver：设置 StartTime。
// 名称：setStartTime
// 地址：0x414d3f8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::setStartTime(long long) */

void QAnimationDriver::setStartTime(longlong param_1)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  iVar1 = *(int *)((int)param_1 + 4);
  *(undefined4 *)(iVar1 + 0x48) = in_r2;
  *(undefined4 *)(iVar1 + 0x4c) = in_r3;
  return;
}
