// 功能：构造 QWeakPointer 对象。
// 名称：QWeakPointer
// 地址：0x41e970ba
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>::QWeakPointer(QWeakPointer<QObject> const&) */

QWeakPointer<QObject> * __thiscall
QWeakPointer<QObject>::QWeakPointer(QWeakPointer<QObject> *this,QWeakPointer *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  return this;
}
