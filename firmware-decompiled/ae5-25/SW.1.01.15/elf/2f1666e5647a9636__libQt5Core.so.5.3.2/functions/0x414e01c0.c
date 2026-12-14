// 功能：实现 enqueueTask：设置、写入或发送数据；调用 QThreadPoolPrivate::enqueueTask、FUN_414e0bec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：enqueueTask
// 地址：0x414e01c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::enqueueTask(QRunnable*, int) */

void __thiscall
QThreadPoolPrivate::enqueueTask(QThreadPoolPrivate *this,QRunnable *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QRunnable *local_20;
  int iStack_1c;
  int iStack_18;

  iVar1 = *(int *)(this + 0x50);
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  iVar4 = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  iVar1 = iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4;
  if ((iVar1 != iVar4) && (*(int *)(*(int *)(iVar1 + -4) + 4) < param_2)) {
    iVar2 = (iVar1 + -4) - iVar4 >> 2;
    iVar1 = iVar4;
    while (0 < iVar2) {
      iVar3 = iVar2 >> 1;
      if (param_2 <= *(int *)(*(int *)(iVar1 + iVar3 * 4) + 4)) {
        iVar1 = iVar1 + iVar3 * 4 + 4;
        iVar3 = (iVar2 - iVar3) + -1;
      }
      iVar2 = iVar3;
    }
  }
  local_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_2;
  FUN_414e0bec(this + 0x50,iVar1 - iVar4 >> 2,&local_20);
  return;
}
