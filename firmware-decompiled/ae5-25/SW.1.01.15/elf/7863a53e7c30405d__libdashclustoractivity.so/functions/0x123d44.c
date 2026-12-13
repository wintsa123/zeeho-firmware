// 功能：析构 FirstBaseWidget 对象。
// 名称：~FirstBaseWidget
// 地址：0x123d44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::~FirstBaseWidget() */

FirstBaseWidget * __thiscall FirstBaseWidget::~FirstBaseWidget(FirstBaseWidget *this)

{
  int iVar1;
  void *pvVar2;
  Data *pDVar3;
  Data *pDVar4;

  *(undefined ***)this = &PTR_metaObject_0212b210;
  *(undefined **)(this + 8) = &DAT_0212b354;
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x8c));
  if (iVar1 == 0) {
    pDVar4 = *(Data **)(this + 0x8c);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + *(int *)(pDVar4 + 0xc) * 4 + 0x10;
    while (pDVar4 + iVar1 * 4 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -4;
      pvVar2 = *(void **)pDVar3;
      if (pvVar2 != (void *)0x0) {
        QSharedPointer<OperatorWidget>::~QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)((int)pvVar2 + 0x24));
        QString::~QString((QString *)((int)pvVar2 + 0x18));
        QString::~QString((QString *)((int)pvVar2 + 0x14));
        QString::~QString((QString *)((int)pvVar2 + 0x10));
        QString::~QString((QString *)((int)pvVar2 + 0xc));
        QString::~QString((QString *)((int)pvVar2 + 8));
        QString::~QString((QString *)((int)pvVar2 + 4));
        operator_delete(pvVar2,0x2c);
      }
    }
    QListData::dispose(pDVar4);
  }
  QString::~QString((QString *)(this + 0x88));
  QString::~QString((QString *)(this + 0x68));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
