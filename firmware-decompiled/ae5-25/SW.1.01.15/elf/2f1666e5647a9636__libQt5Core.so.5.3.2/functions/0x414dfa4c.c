// 功能：QThread：判断是否为 InterruptionRequested。
// 名称：isInterruptionRequested
// 地址：0x414dfa4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::isInterruptionRequested() const */

undefined1 QThread::isInterruptionRequested(void)

{
  int in_r0;
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_14 [4];

  iVar2 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar2 + 0x40);
  uVar1 = 0;
  if (*(char *)(iVar2 + 0x48) != '\0') {
    if (*(char *)(iVar2 + 0x49) == '\0') {
      uVar1 = 0;
      if (*(char *)(iVar2 + 0x4a) == '\0') {
        uVar1 = *(undefined1 *)(iVar2 + 0x4b);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  FUN_414df644(auStack_14);
  return uVar1;
}
