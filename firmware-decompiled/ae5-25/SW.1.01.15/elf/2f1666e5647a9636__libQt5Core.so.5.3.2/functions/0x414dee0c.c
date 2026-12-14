// 功能：实现 unlock：执行同步、等待或加解锁操作；调用 QReadWriteLock::unlock、FUN_414de02c、QThread::currentThreadId、FUN_414df1bc、FUN_414df0a0，操作全局量 LAB_414dee66，根据条件分支处理，读写参数对象字段。
// 名称：unlock
// 地址：0x414dee0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::unlock() */

void QReadWriteLock::unlock(void)

{
  int *in_r0;
  undefined4 in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined4 local_1c [2];

  local_1c[0] = in_r1;
  FUN_414de02c(auStack_20,*in_r0);
  iVar1 = *in_r0;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 < 1) {
    if (iVar2 == 0) goto LAB_414dee66;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
    if (iVar2 + 1 != 0) goto LAB_414dee66;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  else {
    if (*(char *)(iVar1 + 0x18) != '\0') {
      local_1c[0] = QThread::currentThreadId();
      iVar1 = FUN_414df1bc(*in_r0 + 0x20,local_1c);
      iVar2 = *in_r0;
      FUN_414df0a0(iVar2 + 0x20);
      if (iVar1 != *(int *)(iVar2 + 0x20)) {
        iVar2 = *in_r0;
        iVar3 = *(int *)(iVar1 + 0xc) + -1;
        *(int *)(iVar1 + 0xc) = iVar3;
        if (iVar3 < 1) {
          FUN_414df0f0(iVar2 + 0x20,iVar1);
        }
      }
    }
    iVar1 = *(int *)(*in_r0 + 0xc) + -1;
    *(int *)(*in_r0 + 0xc) = iVar1;
    if (iVar1 != 0) goto LAB_414dee66;
  }
  if (*(int *)(*in_r0 + 0x14) == 0) {
    if (*(int *)(*in_r0 + 0x10) != 0) {
      QWaitCondition::wakeAll();
    }
  }
  else {
    QWaitCondition::wakeOne();
  }
LAB_414dee66:
  FUN_414debf8(auStack_20);
  return;
}
