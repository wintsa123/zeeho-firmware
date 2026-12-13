// 功能：功能未能确认；可见对 QThread::currentThreadId 的调用。
// 名称：tryLockForWrite
// 地址：0x414ded38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::tryLockForWrite() */

char QReadWriteLock::tryLockForWrite(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*in_r0);
  cVar3 = *(char *)(*in_r0 + 0x18);
  if (cVar3 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = QThread::currentThreadId();
    iVar2 = *in_r0;
    if (*(int *)(iVar2 + 0x1c) == iVar1) {
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
      goto LAB_414ded5e;
    }
  }
  iVar2 = *in_r0;
  if (*(int *)(iVar2 + 0xc) == 0) {
    if (*(char *)(iVar2 + 0x18) != '\0') {
      *(int *)(iVar2 + 0x1c) = iVar1;
    }
    cVar3 = '\x01';
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  }
  else {
    cVar3 = '\0';
  }
LAB_414ded5e:
  FUN_414debf8(auStack_14);
  return cVar3;
}
