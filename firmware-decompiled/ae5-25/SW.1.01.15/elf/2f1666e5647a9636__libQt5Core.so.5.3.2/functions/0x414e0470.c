// 功能：实现 tryStart：初始化、分配或创建对象并建立所需关联；调用 QThreadPoolPrivate::tryStart、activeThreadCount、enqueueTask、FUN_414e0a80、QWaitCondition::wakeOne，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tryStart
// 地址：0x414e0470
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::tryStart(QRunnable*) */

undefined4 QThreadPoolPrivate::tryStart(QRunnable *param_1)

{
  int iVar1;
  QThread *pQVar2;
  QRunnable *in_r1;

  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) != 0) {
    iVar1 = activeThreadCount((QThreadPoolPrivate *)param_1);
    if (*(int *)(param_1 + 0x60) <= iVar1) {
      return 0;
    }
    if (0 < *(int *)(*(int *)(param_1 + 0x48) + 0xc) - *(int *)(*(int *)(param_1 + 0x48) + 8)) {
      enqueueTask((QThreadPoolPrivate *)param_1,in_r1,0);
      FUN_414e0a80(param_1 + 0x48);
      QWaitCondition::wakeOne();
      return 1;
    }
    if (*(int *)(*(int *)(param_1 + 0x4c) + 0xc) != *(int *)(*(int *)(param_1 + 0x4c) + 8)) {
      pQVar2 = (QThread *)FUN_414e0a80(param_1 + 0x4c);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      if (*(int *)(in_r1 + 4) != -1) {
        *(int *)(in_r1 + 4) = *(int *)(in_r1 + 4) + 1;
      }
      *(QRunnable **)(pQVar2 + 0x10) = in_r1;
      QThread::start(pQVar2,7);
      return 1;
    }
  }
  startThread(param_1);
  return 1;
}
