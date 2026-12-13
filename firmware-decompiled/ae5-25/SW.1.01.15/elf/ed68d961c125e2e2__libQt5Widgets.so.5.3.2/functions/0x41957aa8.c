// 功能：QGraphicsItemPrivate：更新 PaintedViewBoundingRects。
// 名称：updatePaintedViewBoundingRects
// 地址：0x41957aa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::updatePaintedViewBoundingRects(bool) */

void __thiscall
QGraphicsItemPrivate::updatePaintedViewBoundingRects(QGraphicsItemPrivate *this,bool param_1)

{
  QGraphicsItemPrivate *pQVar1;
  int *piVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  QGraphicsItemPrivate *pQVar6;
  int iVar7;
  QGraphicsViewPrivate *this_00;
  QGraphicsItemPrivate *pQVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (*(int *)(this + 0x3c) != 0) {
    iVar7 = 0;
    while( true ) {
      iVar4 = *(int *)(*(int *)(*(int *)(this + 0x3c) + 4) + 0x100);
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar7) break;
      pQVar8 = *(QGraphicsItemPrivate **)(this + 0x28);
      this_00 = *(QGraphicsViewPrivate **)
                 (*(int *)(iVar4 + (*(int *)(iVar4 + 8) + iVar7) * 4 + 0x10) + 4);
      if (*(int *)(pQVar8 + 0xc) == 0) {
LAB_41957b64:
        local_38 = 0;
        local_34 = 0;
        local_30 = -1;
        local_2c = -1;
      }
      else {
        if (*(int *)(pQVar8 + 0x18) == 0) {
          pQVar6 = this + 0x28;
        }
        else {
          uVar3 = *(uint *)(this_00 + 0x150);
          uVar5 = *(uint *)(pQVar8 + 0x1c) ^ uVar3;
          __aeabi_uidivmod(uVar5);
          pQVar6 = (QGraphicsItemPrivate *)(*(int *)(pQVar8 + 4) + extraout_r1 * 4);
          while ((pQVar1 = *(QGraphicsItemPrivate **)pQVar6, pQVar8 != pQVar1 &&
                 ((uVar5 != *(uint *)(pQVar1 + 4) || (uVar3 != *(uint *)(pQVar1 + 8)))))) {
            pQVar6 = pQVar1;
          }
        }
        pQVar6 = *(QGraphicsItemPrivate **)pQVar6;
        if (pQVar8 == pQVar6) goto LAB_41957b64;
        local_38 = *(int *)(pQVar6 + 0xc);
        local_34 = *(int *)(pQVar6 + 0x10);
        local_30 = *(int *)(pQVar6 + 0x14);
        local_2c = *(int *)(pQVar6 + 0x18);
      }
      iVar7 = iVar7 + 1;
      local_38 = local_38 + *(int *)(this_00 + 0x1f0);
      local_30 = *(int *)(this_00 + 0x1f0) + local_30;
      local_34 = local_34 + *(int *)(this_00 + 500);
      local_2c = local_2c + *(int *)(this_00 + 500);
      QGraphicsViewPrivate::updateRect(this_00,(QRect *)&local_38);
    }
    if (param_1) {
      for (iVar7 = 0; iVar4 = FUN_4195fee0(this + 0x44), iVar7 < iVar4; iVar7 = iVar7 + 1) {
        piVar2 = (int *)FUN_4195ff1a(this + 0x44,iVar7);
        updatePaintedViewBoundingRects(*(QGraphicsItemPrivate **)(*piVar2 + 4),true);
      }
    }
  }
  return;
}
