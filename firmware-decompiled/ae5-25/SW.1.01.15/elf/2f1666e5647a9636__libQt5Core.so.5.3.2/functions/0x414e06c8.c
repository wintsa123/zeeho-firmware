// 功能：功能未能确认；可见对 tryStart 的调用。
// 名称：tryToStartMoreThreads
// 地址：0x414e06c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::tryToStartMoreThreads() */

void QThreadPoolPrivate::tryToStartMoreThreads(void)

{
  QRunnable *in_r0;
  int iVar1;
  undefined1 local_14 [4];

  while( true ) {
    if (*(int *)(*(int *)(in_r0 + 0x50) + 0xc) == *(int *)(*(int *)(in_r0 + 0x50) + 8)) {
      return;
    }
    FUN_414e0db4(local_14,in_r0 + 0x50);
    iVar1 = tryStart(in_r0);
    if (iVar1 == 0) break;
    FUN_414e0e16(in_r0 + 0x50);
  }
  return;
}
