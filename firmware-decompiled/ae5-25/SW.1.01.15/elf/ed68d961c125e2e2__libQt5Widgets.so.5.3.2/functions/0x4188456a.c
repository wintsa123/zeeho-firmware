// 功能：QWidgetPrivate：更新 字体。
// 名称：updateFont
// 地址：0x4188456a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateFont(QFont const&) */

void __thiscall QWidgetPrivate::updateFont(QWidgetPrivate *this,QFont *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  QPaintDevice *pQVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  QObject *pQVar10;
  undefined4 local_2c;
  uint local_28;

  pQVar10 = *(QObject **)(this + 4);
  iVar1 = 0;
  if (*(int *)(this + 0x40) != 0) {
    FUN_4186e0fe(*(int *)(this + 0x40) + 0x10);
    iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
  }
  if (pQVar10 == (QObject *)0x0) {
    pQVar6 = (QPaintDevice *)0x0;
  }
  else {
    pQVar6 = (QPaintDevice *)(pQVar10 + 8);
  }
  QFont::QFont((QFont *)&local_2c,param_1,pQVar6);
  uVar7 = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(this + 0xbc) = local_2c;
  uVar8 = *(uint *)(this + 0xc0);
  *(uint *)(this + 0xc0) = local_28;
  local_2c = uVar7;
  local_28 = uVar8;
  QFont::~QFont((QFont *)&local_2c);
  if (((*(int *)(*(int *)(pQVar10 + 4) + 8) == 0) && (*(int *)(this + 0x40) != 0)) &&
     (iVar5 = *(int *)(*(int *)(this + 0x40) + 8), iVar5 != 0)) {
    uVar8 = *(uint *)(*(int *)(iVar5 + 0xc) + 0xd4);
    QGraphicsWidget::font();
    *(uint *)(this + 0x7c) = local_28 | uVar8;
    QFont::~QFont((QFont *)&local_2c);
  }
  else if ((*(int *)(*(int *)(pQVar10 + 0x14) + 8) << 0x1f < 0) &&
          (iVar5 = FUN_418739be(pQVar10,0x50), iVar5 == 0)) {
    *(undefined4 *)(this + 0x7c) = 0;
  }
  uVar8 = *(uint *)(this + 0x7c);
  uVar9 = *(uint *)(this + 0xc0);
  for (iVar5 = 0; iVar2 = FUN_4188ac06(this + 0xc), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    puVar3 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar5);
    iVar2 = FUN_4188a9ce(*puVar3);
    if (iVar2 != 0) {
      iVar4 = FUN_418739be(iVar2,0x61);
      if (iVar4 == 0) {
        if ((-1 < *(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f) ||
           (iVar4 = FUN_418739be(iVar2,0x50), iVar4 != 0)) {
          *(uint *)(*(int *)(iVar2 + 4) + 0x7c) = uVar8 | uVar9;
          resolveFont();
        }
      }
      else if (iVar1 != 0) {
        FUN_418aea04(iVar1,iVar2);
      }
    }
  }
  if (iVar1 != 0) {
    FUN_418aea04(iVar1,pQVar10);
  }
  QEvent::QEvent((QEvent *)&local_2c,0x61);
  QCoreApplication::sendEvent(pQVar10,(QEvent *)&local_2c);
  QEvent::~QEvent((QEvent *)&local_2c);
  return;
}
