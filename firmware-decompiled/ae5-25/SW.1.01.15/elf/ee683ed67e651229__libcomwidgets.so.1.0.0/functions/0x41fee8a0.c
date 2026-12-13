// 功能：析构 SpSetupSliderContainer 对象。
// 名称：~SpSetupSliderContainer
// 地址：0x41fee8a0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::~SpSetupSliderContainer() */

SpSetupSliderContainer * __thiscall
SpSetupSliderContainer::~SpSetupSliderContainer(SpSetupSliderContainer *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  *(undefined ***)this = &PTR_metaObject_42004e18;
  *(undefined ***)(this + 8) = &PTR__SpSetupSliderContainer_42004ee8;
  QList<int>::~QList((QList<int> *)(this + 0x20));
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x1c));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x1c);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,8);
      }
    }
    QListData::dispose(pDVar3);
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
