// 功能：析构 OperatorWidget 对象。
// 名称：~OperatorWidget
// 地址：0x1146d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* OperatorWidget::~OperatorWidget() */

OperatorWidget * __thiscall OperatorWidget::~OperatorWidget(OperatorWidget *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QList<QSharedPointer<OperatorWidget>> *this_00;
  QList<QSharedPointer<OperatorWidget>> *this_01;
  int local_2c [2];

  this_00 = (QList<QSharedPointer<OperatorWidget>> *)(this + 0x30);
  *(undefined ***)this = &PTR_metaObject_0212b080;
  *(undefined **)(this + 8) = &DAT_0212b1c4;
  QSharedPointer<OperatorWidget>::clear();
  QSharedPointer<OperatorWidget>::clear();
  QList<QSharedPointer<OperatorWidget>>::detach(this_00);
  iVar1 = *(int *)(this + 0x30);
  iVar2 = *(int *)(iVar1 + 8);
  while( true ) {
    QList<QSharedPointer<OperatorWidget>>::detach(this_00);
    local_2c[0] = *(int *)(this + 0x30);
    if (iVar1 + 0x10 + iVar2 * 4 == local_2c[0] + 0x10 + *(int *)(local_2c[0] + 0xc) * 4) break;
    QSharedPointer<OperatorWidget>::clear();
  }
  this_01 = (QList<QSharedPointer<OperatorWidget>> *)(this + 0x34);
  *(undefined4 **)(this + 0x30) = &QListData::shared_null;
  QList<QSharedPointer<OperatorWidget>>::~QList((QList<QSharedPointer<OperatorWidget>> *)local_2c);
  QList<QSharedPointer<OperatorWidget>>::detach(this_01);
  iVar1 = *(int *)(this + 0x34);
  iVar2 = *(int *)(iVar1 + 8);
  while( true ) {
    QList<QSharedPointer<OperatorWidget>>::detach(this_01);
    iVar3 = *(int *)(this + 0x34);
    if (iVar1 + 0x10 + iVar2 * 4 == iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4) break;
    QSharedPointer<OperatorWidget>::clear();
  }
  *(undefined4 **)(this + 0x34) = &QListData::shared_null;
  local_2c[0] = iVar3;
  QList<QSharedPointer<OperatorWidget>>::~QList((QList<QSharedPointer<OperatorWidget>> *)local_2c);
  QList<QSharedPointer<OperatorWidget>>::~QList(this_01);
  QList<QSharedPointer<OperatorWidget>>::~QList(this_00);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x28));
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x20));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
