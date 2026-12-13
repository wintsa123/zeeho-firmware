// 功能：QThreadPool：设置 MaxThreadCount。
// 名称：setMaxThreadCount
// 地址：0x414e06fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::setMaxThreadCount(int) */

void QThreadPool::setMaxThreadCount(int param_1)

{
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  undefined1 auStack_14 [4];

  iVar1 = *(int *)(param_1 + 4);
  FUN_414de02c(auStack_14,iVar1 + 0x40,in_r2,in_r3,param_1);
  if (*(int *)(iVar1 + 0x60) != in_r1) {
    *(int *)(iVar1 + 0x60) = in_r1;
    QThreadPoolPrivate::tryToStartMoreThreads();
  }
  FUN_414dfdc0(auStack_14);
  return;
}
