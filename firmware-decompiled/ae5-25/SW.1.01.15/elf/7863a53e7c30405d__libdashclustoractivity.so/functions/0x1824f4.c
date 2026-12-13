// 功能：析构 RideDataInfo 对象。
// 名称：~RideDataInfo
// 地址：0x1824f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::~RideDataInfo() */

RideDataInfo * __thiscall RideDataInfo::~RideDataInfo(RideDataInfo *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  RideInfo_t *this_00;

  *(undefined ***)this = &PTR_metaObject_0212c30c;
  *(undefined **)(this + 8) = &DAT_0212c450;
  RideInfo_t::~RideInfo_t((RideInfo_t *)(this + 0x90));
  QList<QString>::~QList((QList<QString> *)(this + 0x8c));
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x88));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x88);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      this_00 = *(RideInfo_t **)pDVar2;
      if (this_00 != (RideInfo_t *)0x0) {
        RideInfo_t::~RideInfo_t(this_00);
        operator_delete(this_00,0x2c);
      }
    }
    QListData::dispose(pDVar3);
  }
  QList<QPoint>::~QList((QList<QPoint> *)(this + 0x84));
  QList<QPoint>::~QList((QList<QPoint> *)(this + 0x78));
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x74));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 0x74));
  }
  QList<QString>::~QList((QList<QString> *)(this + 0x70));
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x6c));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x6c);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,4);
      }
    }
    QListData::dispose(pDVar3);
  }
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
