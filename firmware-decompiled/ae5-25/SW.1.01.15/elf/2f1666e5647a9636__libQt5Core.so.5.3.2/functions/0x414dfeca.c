// 功能：实现 waitForDone：执行同步、等待或加解锁操作；调用 QThreadPoolPrivate::waitForDone、FUN_414de02c、QWaitCondition::wait、QElapsedTimer::start、QElapsedTimer::elapsed，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：waitForDone
// 地址：0x414dfeca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::waitForDone(int) */

bool __thiscall QThreadPoolPrivate::waitForDone(QThreadPoolPrivate *this,int param_1)

{
  int iVar1;
  bool bVar2;
  uint local_2c;
  QElapsedTimer aQStack_28 [16];

  FUN_414de02c(&local_2c,this + 0x40);
  if (param_1 < 0) {
    while ((*(int *)(*(int *)(this + 0x50) + 0xc) != *(int *)(*(int *)(this + 0x50) + 8) ||
           (*(int *)(this + 0x68) != 0))) {
      QWaitCondition::wait
                ((QWaitCondition *)(this + 0x54),(QMutex *)(local_2c & 0xfffffffe),0xffffffff);
    }
    bVar2 = true;
  }
  else {
    QElapsedTimer::start(aQStack_28);
    while ((*(int *)(*(int *)(this + 0x50) + 0xc) != *(int *)(*(int *)(this + 0x50) + 8) ||
           (*(int *)(this + 0x68) != 0))) {
      iVar1 = QElapsedTimer::elapsed(aQStack_28);
      if (param_1 - iVar1 < 1) break;
      QWaitCondition::wait
                ((QWaitCondition *)(this + 0x54),(QMutex *)(local_2c & 0xfffffffe),param_1 - iVar1);
    }
    if (*(int *)(*(int *)(this + 0x50) + 0xc) == *(int *)(*(int *)(this + 0x50) + 8)) {
      bVar2 = *(int *)(this + 0x68) == 0;
    }
    else {
      bVar2 = false;
    }
  }
  FUN_414dfdc0(&local_2c);
  return bVar2;
}
