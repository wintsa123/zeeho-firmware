// 功能：QThread：设置 StackSize。
// 名称：setStackSize
// 地址：0x414df7f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::setStackSize(unsigned int) */

void QThread::setStackSize(uint param_1)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  undefined1 auStack_14 [4];

  iVar1 = *(int *)(param_1 + 4);
  FUN_414de02c(auStack_14,iVar1 + 0x40,in_r2,in_r3,param_1);
  *(undefined4 *)(iVar1 + 0x54) = in_r1;
  FUN_414df644(auStack_14);
  return;
}
