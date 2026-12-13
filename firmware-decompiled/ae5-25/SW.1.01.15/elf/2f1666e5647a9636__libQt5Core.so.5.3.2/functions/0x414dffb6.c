// 功能：功能未能确认；函数体调用了 FUN_414de02c、FUN_414dfdc0。
// 名称：reserveThread
// 地址：0x414dffb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::reserveThread() */

void QThreadPool::reserveThread(void)

{
  int in_r0;
  int iVar1;
  undefined1 auStack_14 [8];

  iVar1 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar1 + 0x40);
  *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + 1;
  FUN_414dfdc0(auStack_14);
  return;
}
