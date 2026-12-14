// 功能：实现 lockForWrite：设置、写入或发送数据；调用 QReadWriteLock::lockForWrite、FUN_414de02c、QThread::currentThreadId、QWaitCondition::wait、FUN_414debf8，操作全局量 LAB_414decf4，根据条件分支处理，包含循环遍历。
// 名称：lockForWrite
// 地址：0x414deccc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::lockForWrite() */

void QReadWriteLock::lockForWrite(void)

{
  int *in_r0;
  QMutex *pQVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*in_r0);
  uVar3 = (uint)*(byte *)(*in_r0 + 0x18);
  if (uVar3 != 0) {
    uVar3 = QThread::currentThreadId();
    iVar2 = *in_r0;
    if (*(uint *)(iVar2 + 0x1c) == uVar3) {
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
      goto LAB_414decf4;
    }
  }
  while (pQVar1 = (QMutex *)*in_r0, *(int *)(pQVar1 + 0xc) != 0) {
    *(int *)(pQVar1 + 0x14) = *(int *)(pQVar1 + 0x14) + 1;
    QWaitCondition::wait((QWaitCondition *)(pQVar1 + 8),pQVar1,0xffffffff);
    *(int *)(*in_r0 + 0x14) = *(int *)(*in_r0 + 0x14) + -1;
  }
  if (pQVar1[0x18] != (QMutex)0x0) {
    *(uint *)(pQVar1 + 0x1c) = uVar3;
  }
  *(undefined4 *)(pQVar1 + 0xc) = 0xffffffff;
LAB_414decf4:
  FUN_414debf8(auStack_14);
  return;
}
