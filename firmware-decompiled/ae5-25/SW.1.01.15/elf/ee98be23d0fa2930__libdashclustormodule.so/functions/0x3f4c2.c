// 功能：QWeakPointer<QObject>::assign：为空时置空，否则通过 QtSharedPointer::ExternalRefCountData::getAndRef 取得带引用的控制块；与当前不同则对旧控制块解引用（归零释放）并写入新的控制块与指针。
// 名称：assign<QObject>
// 地址：0x3f4c2
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>& QWeakPointer<QObject>::assign<QObject>(QObject*) */

QWeakPointer * __thiscall
QWeakPointer<QObject>::assign<QObject>(QWeakPointer<QObject> *this,QObject *param_1)

{
  bool bVar1;
  int *piVar2;
  QWeakPointer<QObject> *local_18;
  QObject *pQStack_14;

  if (param_1 == (QObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_18 = this;
    pQStack_14 = param_1;
    piVar2 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  local_18 = (QWeakPointer<QObject> *)piVar2;
  pQStack_14 = param_1;
  if (piVar2 != *(int **)this) {
    if (piVar2 != (int *)0x0) {
      QBasicAtomicOps<4>::ref<int>(piVar2);
    }
    if (((*(int **)this != (int *)0x0) &&
        (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
       (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(int **)this = piVar2;
    *(QObject **)(this + 4) = param_1;
  }
  ~QWeakPointer((QWeakPointer<QObject> *)&local_18);
  return (QWeakPointer *)this;
}
