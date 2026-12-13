// 功能：功能未能确认；可见对 QAbstractScrollArea::viewport、QWidget::update 的调用。
// 名称：event
// 地址：0x41928c54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::event(QEvent*) */

void __thiscall QAbstractItemView::event(QAbstractItemView *this,QEvent *param_1)

{
  ushort uVar1;
  int iVar2;
  QWidget *this_00;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_28 [20];

  uVar1 = *(ushort *)(param_1 + 8);
  iVar4 = *(int *)(this + 4);
  if (uVar1 == 0x58) {
    this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    QWidget::update(this_00);
    goto LAB_41928c70;
  }
  if (uVar1 < 0x59) {
    if (uVar1 == 0xc) {
      FUN_419296cc(iVar4);
      goto LAB_41928c70;
    }
    if (uVar1 < 0xd) {
      if (uVar1 == 9) {
        FUN_41928000(iVar4);
      }
      goto LAB_41928c70;
    }
    if (uVar1 == 0x11) {
      FUN_419296cc(iVar4);
      if (*(char *)(iVar4 + 0x248) != '\0') {
        *(undefined1 *)(iVar4 + 0x248) = 0;
        currentIndex();
        iVar2 = FUN_418cd85a(auStack_28);
        if ((iVar2 != 0) && ((*(int *)(iVar4 + 0x1e0) == 3 || (*(char *)(iVar4 + 0x238) != '\0'))))
        {
          (**(code **)(*(int *)this + 0xe8))(this,auStack_28,0);
        }
      }
      goto LAB_41928c70;
    }
    bVar5 = uVar1 == 0x25;
LAB_41928c82:
    if (!bVar5) goto LAB_41928c70;
    pcVar3 = *(code **)(*(int *)this + 0x124);
  }
  else {
    if (uVar1 == 0x61) {
      FUN_41924a50(iVar4,0);
      goto LAB_41928c70;
    }
    if (uVar1 != 100) {
      bVar5 = uVar1 == 0x5a;
      goto LAB_41928c82;
    }
    pcVar3 = *(code **)(*(int *)this + 0x100);
  }
  (*pcVar3)(this);
LAB_41928c70:
  QAbstractScrollArea::event((QAbstractScrollArea *)this,param_1);
  return;
}
