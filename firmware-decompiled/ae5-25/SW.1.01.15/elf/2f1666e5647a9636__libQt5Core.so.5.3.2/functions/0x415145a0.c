// 功能：QTimeLine：设置 CurrentTime。
// 名称：setCurrentTime
// 地址：0x415145a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setCurrentTime(int) */

void QTimeLine::setCurrentTime(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  QElapsedTimer::restart((QElapsedTimer *)(iVar1 + 0x40));
  FUN_41514466(iVar1);
  return;
}
