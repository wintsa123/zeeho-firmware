// 功能：QThread：判断是否为 Finished。
// 名称：isFinished
// 地址：0x414df7a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::isFinished() const */

char QThread::isFinished(void)

{
  int in_r0;
  char cVar1;
  int iVar2;
  undefined1 auStack_14 [4];

  iVar2 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar2 + 0x40);
  cVar1 = *(char *)(iVar2 + 0x49);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(iVar2 + 0x4a);
  }
  FUN_414df644(auStack_14);
  return cVar1;
}
