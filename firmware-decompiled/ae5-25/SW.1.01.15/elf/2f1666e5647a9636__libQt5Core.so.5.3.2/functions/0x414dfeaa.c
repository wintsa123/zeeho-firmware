// 功能：实现 tooManyThreadsActive：处理相关业务逻辑；调用 QThreadPoolPrivate::tooManyThreadsActive、activeThreadCount，根据条件分支处理，返回处理结果。
// 名称：tooManyThreadsActive
// 地址：0x414dfeaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::tooManyThreadsActive() const */

undefined4 __thiscall QThreadPoolPrivate::tooManyThreadsActive(QThreadPoolPrivate *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = activeThreadCount(this);
  if (*(int *)(this + 0x60) < iVar1) {
    if (iVar1 - *(int *)(this + 100) < 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
