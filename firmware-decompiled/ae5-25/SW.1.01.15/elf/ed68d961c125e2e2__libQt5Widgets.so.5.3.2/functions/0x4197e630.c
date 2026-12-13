// 功能：析构 QGraphicsWidget 对象。
// 名称：~QGraphicsWidget
// 地址：0x4197e630
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::~QGraphicsWidget() */

QGraphicsWidget * __thiscall QGraphicsWidget::~QGraphicsWidget(QGraphicsWidget *this)

{
  int iVar1;
  QGraphicsItem *pQVar2;
  undefined4 uVar3;
  QGraphicsWidget *pQVar4;
  QGraphicsWidget *pQVar5;
  int iVar6;
  Data *pDVar7;
  QGraphicsItem *this_00;
  int iVar8;
  int *piVar9;
  undefined1 auStack_34 [4];
  QGraphicsWidget *local_30;
  int local_2c;
  QGraphicsWidget *local_28;
  QGraphicsWidget *local_24;

  iVar6 = *(int *)(this + 0xc);
  iVar8 = 0;
  *(undefined ***)this = &PTR_metaObject_41a33928;
  *(undefined ***)(this + 8) = &PTR__QGraphicsWidget_41a339dc;
  *(undefined ***)(this + 0x10) = &PTR__QGraphicsWidget_41a33a78;
  while( true ) {
    pDVar7 = *(Data **)(iVar6 + 0xf8);
    if (*(int *)(pDVar7 + 0xc) - *(int *)(pDVar7 + 8) <= iVar8) break;
    iVar1 = *(int *)(pDVar7 + 8) + iVar8;
    iVar8 = iVar8 + 1;
    local_30 = this;
    FUN_4197f2a4(*(int *)(*(int *)(pDVar7 + iVar1 * 4 + 0x10) + 4) + 0x90,&local_30);
  }
  *(undefined4 **)(iVar6 + 0xf8) = &QListData::shared_null;
  iVar8 = FUN_4186e0b6(pDVar7);
  if (iVar8 == 0) {
    QListData::dispose(pDVar7);
  }
  iVar8 = QGraphicsItem::scene((QGraphicsItem *)(this + 8));
  pQVar5 = *(QGraphicsWidget **)(iVar6 + 0xe0);
  if ((iVar8 != 0) && (*(QGraphicsWidget **)(*(int *)(iVar8 + 4) + 0xb4) == this)) {
    pQVar4 = pQVar5;
    if (this == pQVar5) {
      pQVar4 = (QGraphicsWidget *)0x0;
    }
    *(QGraphicsWidget **)(*(int *)(iVar8 + 4) + 0xb4) = pQVar4;
  }
  iVar8 = *(int *)(iVar6 + 0xe4);
  *(QGraphicsWidget **)(*(int *)(iVar8 + 0xc) + 0xe0) = pQVar5;
  *(int *)(*(int *)(*(int *)(iVar6 + 0xe0) + 0xc) + 0xe4) = iVar8;
  *(QGraphicsWidget **)(iVar6 + 0xe0) = this;
  *(QGraphicsWidget **)(iVar6 + 0xe4) = this;
  QGraphicsItem::clearFocus((QGraphicsItem *)(this + 8));
  piVar9 = *(int **)(iVar6 + 0xbc);
  if (piVar9 != (int *)0x0) {
    QGraphicsItem::childItems();
    FUN_4196003a(&local_30,auStack_34);
    local_2c = 0;
    local_28 = local_30 + *(int *)(local_30 + 8) * 4 + 0x10;
    local_24 = local_30 + *(int *)(local_30 + 0xc) * 4 + 0x10;
    FUN_4195fe68(auStack_34);
    for (; (local_2c == 0 && (local_28 != local_24)); local_28 = local_28 + 4) {
      this_00 = *(QGraphicsItem **)local_28;
      pQVar2 = this_00 + -8;
      if (this_00 == (QGraphicsItem *)0x0) {
        pQVar2 = (QGraphicsItem *)0x0;
      }
      local_2c = 1;
      do {
        iVar8 = QGraphicsItem::isWidget(this_00);
        if ((iVar8 != 0) &&
           (iVar8 = QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)(pQVar2 + 0x10)),
           *(int *)(iVar6 + 0xbc) == iVar8)) {
          QGraphicsLayoutItem::setParentLayoutItem
                    ((QGraphicsLayoutItem *)(pQVar2 + 0x10),(QGraphicsLayoutItem *)0x0);
        }
        local_2c = local_2c + -1;
      } while (local_2c != 0);
      local_2c = 0;
    }
    local_2c = local_2c + 1;
    FUN_4195fe68(&local_30);
    *(undefined4 *)(iVar6 + 0xbc) = 0;
    (**(code **)(*piVar9 + 4))(piVar9);
  }
  uVar3 = FUN_4197d140();
  FUN_4197f452(uVar3,this,0);
  QGraphicsLayoutItem::~QGraphicsLayoutItem((QGraphicsLayoutItem *)(this + 0x10));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
