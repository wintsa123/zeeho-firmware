// 功能：QWeakPointer 内部赋值：新控制块增引用、旧控制块减引用并在归零时释放，然后更新控制块与对象指针。
// 名称：internalSet
// 地址：0x41e9775c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>::internalSet(QtSharedPointer::ExternalRefCountData*, QObject*) */

void __thiscall
QWeakPointer<QObject>::internalSet
          (QWeakPointer<QObject> *this,ExternalRefCountData *param_1,QObject *param_2)

{
  bool bVar1;

  if (*(ExternalRefCountData **)this != param_1) {
    if (param_1 != (ExternalRefCountData *)0x0) {
      QBasicAtomicOps<4>::ref<int>((int *)param_1);
    }
    if (((*(int **)this != (int *)0x0) &&
        (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
       (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(ExternalRefCountData **)this = param_1;
    *(QObject **)(this + 4) = param_2;
  }
  return;
}
