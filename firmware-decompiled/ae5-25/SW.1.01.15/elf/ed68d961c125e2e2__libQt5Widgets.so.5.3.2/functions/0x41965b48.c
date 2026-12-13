// 功能：QGraphicsProxyWidget：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x41965b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::eventFilter(QObject*, QEvent*) */

void __thiscall
QGraphicsProxyWidget::eventFilter(QGraphicsProxyWidget *this,QObject *param_1,QEvent *param_2)

{
  bool bVar1;
  QObject *pQVar2;
  QWidget *this_00;
  QStyle *pQVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(this + 0xc);
  iVar7 = iVar6 + 0xfc;
  pQVar2 = (QObject *)FUN_4186e0fe(iVar7);
  if (param_1 != pQVar2) goto <EXTERNAL>_QObject_eventFilter;
  uVar5 = (uint)*(ushort *)(param_2 + 8);
  if (uVar5 == 0x4c) {
    (**(code **)(*(int *)this + 0x54))(this);
    goto <EXTERNAL>_QObject_eventFilter;
  }
  if (uVar5 < 0x4d) {
    if (uVar5 == 0xe) {
      bVar4 = *(byte *)(iVar6 + 0x11c) & 0xc;
    }
    else {
      if (0xe < uVar5) {
        if ((1 < uVar5 - 0x11) || ((*(byte *)(iVar6 + 0x11c) & 0x30) != 0))
        goto <EXTERNAL>_QObject_eventFilter;
        *(byte *)(iVar6 + 0x11c) = *(byte *)(iVar6 + 0x11c) & 0xcf | 0x20;
        QGraphicsItem::setVisible((QGraphicsItem *)(this + 8),uVar5 == 0x11);
        bVar4 = *(byte *)(iVar6 + 0x11c) & 0xcf;
        goto LAB_41965bb4;
      }
      if (uVar5 != 0xd) goto <EXTERNAL>_QObject_eventFilter;
      bVar4 = *(byte *)(iVar6 + 0x11c) & 3;
    }
    if (bVar4 == 0) {
      FUN_419647de(iVar6);
    }
  }
  else {
    if (uVar5 != 0x62) {
      if (uVar5 == 100) {
        bVar4 = *(byte *)(iVar6 + 0x11d);
        if ((bVar4 & 3) == 0) {
          *(byte *)(iVar6 + 0x11d) = bVar4 & 0xfc | 2;
          this_00 = (QWidget *)FUN_4186e0fe(iVar7);
          pQVar3 = (QStyle *)QWidget::style(this_00);
          QGraphicsWidget::setStyle((QGraphicsWidget *)this,pQVar3);
          *(byte *)(iVar6 + 0x11d) = *(byte *)(iVar6 + 0x11d) & 0xfc | bVar4 & 3;
        }
      }
      goto <EXTERNAL>_QObject_eventFilter;
    }
    if ((*(byte *)(iVar6 + 0x11c) & 0xc0) != 0) goto <EXTERNAL>_QObject_eventFilter;
    *(byte *)(iVar6 + 0x11c) = *(byte *)(iVar6 + 0x11c) & 0x3f | 0x80;
    FUN_4186e0fe(iVar7);
    bVar1 = (bool)QWidget::isEnabled();
    QGraphicsItem::setEnabled((QGraphicsItem *)(this + 8),bVar1);
    bVar4 = *(byte *)(iVar6 + 0x11c) & 0x3f;
LAB_41965bb4:
    *(byte *)(iVar6 + 0x11c) = bVar4;
  }
<EXTERNAL>_QObject_eventFilter:
  QObject::eventFilter((QObject *)this,(QEvent *)param_1);
  return;
}
