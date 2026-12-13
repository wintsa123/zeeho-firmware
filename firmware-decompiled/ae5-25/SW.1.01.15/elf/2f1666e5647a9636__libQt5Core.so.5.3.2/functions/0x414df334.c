// 功能：析构 QMutexPool 对象。
// 名称：~QMutexPool
// 地址：0x414df334
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutexPool::~QMutexPool() */

QMutexPool * __thiscall QMutexPool::~QMutexPool(QMutexPool *this)

{
  QMutexPool *__ptr;
  int iVar1;
  QMutex *this_00;

  for (iVar1 = 0; __ptr = *(QMutexPool **)(this + 8), iVar1 < *(int *)(this + 4); iVar1 = iVar1 + 1)
  {
    this_00 = *(QMutex **)(__ptr + iVar1 * 4);
    if (this_00 != (QMutex *)0x0) {
      QMutex::~QMutex(this_00);
      operator_delete(this_00);
    }
  }
  if (__ptr != this + 0x10) {
    free(__ptr);
  }
  return this;
}
