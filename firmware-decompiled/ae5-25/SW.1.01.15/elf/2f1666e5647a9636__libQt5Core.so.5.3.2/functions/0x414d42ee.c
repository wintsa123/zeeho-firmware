// 功能：功能未能确认；可见对 QUnifiedTimer::instance、QUnifiedTimer::updateAnimationTimers 的调用。
// 名称：FUN_414d42ee
// 地址：0x414d42ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d42ee(void)

{
  int iVar1;
  longlong lVar2;

  iVar1 = FUN_414d3e98(0);
  lVar2 = QUnifiedTimer::instance(false);
  if ((((int)lVar2 == 0) || (iVar1 == 0)) || (*(char *)(iVar1 + 9) == '\0')) {
    return;
  }
  QUnifiedTimer::updateAnimationTimers(lVar2);
  return;
}
