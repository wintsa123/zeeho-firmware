// 功能：实现 lockForRead：查询、读取或获取所需数据；调用 QReadWriteLock::lockForRead、FUN_414de02c、QThread::currentThreadId、FUN_414df1bc、FUN_414df0a0，操作全局量 LAB_414deee6，根据条件分支处理，包含循环遍历。
// 名称：lockForRead
// 地址：0x414deea2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::lockForRead() */

void __thiscall QReadWriteLock::lockForRead(QReadWriteLock *this)

{
  int iVar1;
  QMutex *pQVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c [2];

  FUN_414de02c(auStack_24,*(undefined4 *)this);
  local_20 = 0;
  if (*(char *)(*(int *)this + 0x18) != '\0') {
    local_20 = QThread::currentThreadId();
    iVar1 = FUN_414df1bc(*(int *)this + 0x20,&local_20);
    iVar3 = *(int *)this;
    FUN_414df0a0(iVar3 + 0x20);
    if (iVar1 != *(int *)(iVar3 + 0x20)) {
      iVar3 = *(int *)this;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      goto LAB_414deee6;
    }
  }
  while ((pQVar2 = *(QMutex **)this, *(int *)(pQVar2 + 0xc) < 0 || (*(int *)(pQVar2 + 0x14) != 0)))
  {
    *(int *)(pQVar2 + 0x10) = *(int *)(pQVar2 + 0x10) + 1;
    QWaitCondition::wait((QWaitCondition *)(pQVar2 + 4),pQVar2,0xffffffff);
    *(int *)(*(int *)this + 0x10) = *(int *)(*(int *)this + 0x10) + -1;
  }
  if (pQVar2[0x18] != (QMutex)0x0) {
    local_1c[0] = 1;
    FUN_414df1d4(pQVar2 + 0x20,&local_20,local_1c);
  }
  iVar3 = *(int *)this;
LAB_414deee6:
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  FUN_414debf8(auStack_24);
  return;
}
