// 功能：构造 IconGrid 对象。
// 名称：IconGrid
// 地址：0x41e9e6d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::IconGrid(QSharedPointer<QList<EntranceInfo_t> >, QSize const&, bool, QWidget*) */

IconGrid * __thiscall
IconGrid::IconGrid(IconGrid *this,QSharedPointer_conflict *param_2,QSize *param_3,IconGrid param_4,
                  undefined4 param_5)

{
  int iVar1;
  IconGrid *pIStack_28;
  QSharedPointer_conflict *pQStack_24;
  QSize *pQStack_20;

  pIStack_28 = this;
  pQStack_24 = param_2;
  pQStack_20 = param_3;
  QWidget::QWidget((QWidget *)this,param_5,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_metaObject_41f04928;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 8) = &PTR__IconGrid_41f049f8;
  this[0x24] = param_4;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 **)(this + 0x34) = &QListData::shared_null;
  *(undefined4 **)(this + 0x38) = &QListData::shared_null;
  *(undefined4 **)(this + 0x3c) = &QMapDataBase::shared_null;
  if (*(int **)param_2 != (int *)0x0) {
    iVar1 = **(int **)param_2;
    iVar1 = initPosData(this,*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8),param_3);
    *(int *)(this + 0x20) = iVar1;
    reSizeBackground(this,iVar1,param_3);
    QSharedPointer<QList<EntranceInfo_t>>::QSharedPointer
              ((QSharedPointer<QList<EntranceInfo_t>> *)&pIStack_28,param_2);
    initAllWidgets(this,&pIStack_28);
    QSharedPointer<QList<EntranceInfo_t>>::~QSharedPointer
              ((QSharedPointer<QList<EntranceInfo_t>> *)&pIStack_28);
  }
  return this;
}
