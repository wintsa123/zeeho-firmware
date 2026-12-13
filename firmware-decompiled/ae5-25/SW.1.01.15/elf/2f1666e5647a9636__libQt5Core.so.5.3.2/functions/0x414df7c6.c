// 功能：QThread：判断是否为 Running。
// 名称：isRunning
// 地址：0x414df7c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::isRunning() const */

byte QThread::isRunning(void)

{
  int in_r0;
  byte bVar1;
  int iVar2;
  undefined1 auStack_14 [4];

  iVar2 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar2 + 0x40);
  bVar1 = 0;
  if (*(char *)(iVar2 + 0x48) != '\0') {
    bVar1 = *(byte *)(iVar2 + 0x4a) ^ 1;
  }
  FUN_414df644(auStack_14);
  return bVar1;
}
