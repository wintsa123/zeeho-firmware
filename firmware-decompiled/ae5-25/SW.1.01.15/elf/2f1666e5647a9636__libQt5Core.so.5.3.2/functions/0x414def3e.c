// 功能：功能未能确认；可见对 QThread::currentThreadId 的调用。
// 名称：tryLockForRead
// 地址：0x414def3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::tryLockForRead() */

char QReadWriteLock::tryLockForRead(void)

{
  int *in_r0;
  int iVar1;
  undefined4 in_r3;
  char cVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;

  local_1c = in_r3;
  FUN_414de02c(auStack_24,*in_r0);
  local_20 = 0;
  cVar2 = *(char *)(*in_r0 + 0x18);
  if (cVar2 != '\0') {
    local_20 = QThread::currentThreadId();
    iVar1 = FUN_414df1bc(*in_r0 + 0x20,&local_20);
    iVar3 = *in_r0;
    FUN_414df0a0(iVar3 + 0x20);
    if (iVar1 != *(int *)(iVar3 + 0x20)) {
      iVar3 = *in_r0;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      goto LAB_414def8c;
    }
  }
  iVar1 = *in_r0;
  if (*(int *)(iVar1 + 0xc) < 0) {
    cVar2 = '\0';
  }
  else {
    if (*(char *)(iVar1 + 0x18) != '\0') {
      local_1c = 1;
      FUN_414df1d4(iVar1 + 0x20,&local_20,&local_1c);
    }
    cVar2 = '\x01';
    *(int *)(*in_r0 + 0xc) = *(int *)(*in_r0 + 0xc) + 1;
  }
LAB_414def8c:
  FUN_414debf8(auStack_24);
  return cVar2;
}
