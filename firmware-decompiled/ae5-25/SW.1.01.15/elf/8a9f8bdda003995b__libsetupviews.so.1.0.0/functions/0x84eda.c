// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x84eda
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<FileDeviceParser>::~QSharedPointer() */

QSharedPointer<FileDeviceParser> * __thiscall
QSharedPointer<FileDeviceParser>::~QSharedPointer(QSharedPointer<FileDeviceParser> *this)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar2 + 1);
    if (!bVar1) {
      (*(code *)piVar2[2])(piVar2);
    }
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar2);
    if (!bVar1) {
      operator_delete(piVar2);
    }
  }
  return this;
}
