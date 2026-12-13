// 功能：QGraphicsItem：判断是否为 BlockedByModalPanel。
// 名称：isBlockedByModalPanel
// 地址：0x41957b9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isBlockedByModalPanel(QGraphicsItem**) const */

undefined4 QGraphicsItem::isBlockedByModalPanel(QGraphicsItem **param_1)

{
  int iVar1;
  undefined4 *puVar2;
  Data *pDVar3;
  uint *__dest;
  undefined4 *in_r1;
  uint uVar4;
  int iVar5;
  size_t __n;
  uint *puVar6;
  int iVar7;
  QGraphicsItem *this;
  int iVar8;
  QGraphicsItem **ppQVar9;
  undefined4 local_24 [2];

  if (*(int *)(param_1[1] + 0x3c) != 0) {
    local_24[0] = 0;
    if (in_r1 == (undefined4 *)0x0) {
      in_r1 = local_24;
    }
    iVar8 = *(int *)(*(int *)(param_1[1] + 0x3c) + 4);
    ppQVar9 = param_1;
    iVar1 = FUN_4195ffbe(iVar8 + 0x194);
    if (iVar1 == 0) {
      puVar6 = *(uint **)(iVar8 + 200);
      uVar4 = puVar6[2];
      if (puVar6[3] != uVar4) {
        if (1 < *puVar6) {
          pDVar3 = (Data *)QListData::detach(iVar8 + 200);
          iVar1 = *(int *)(iVar8 + 200);
          __dest = (uint *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
          if ((__dest != puVar6 + uVar4 + 4) &&
             (__n = *(int *)(iVar1 + 0xc) * 4 + *(int *)(iVar1 + 8) * -4, 0 < (int)__n)) {
            memcpy(__dest,puVar6 + uVar4 + 4,__n);
          }
          iVar1 = FUN_4186e0b6(pDVar3);
          if (iVar1 == 0) {
            QListData::dispose(pDVar3);
          }
        }
        iVar1 = *(int *)(*(int *)(iVar8 + 200) + *(int *)(*(int *)(iVar8 + 200) + 8) * 4 + 0x10);
        if ((iVar1 != 0) && (param_1 == (QGraphicsItem **)(iVar1 + 8))) {
          return 0;
        }
      }
      iVar1 = 0;
      while( true ) {
        iVar5 = *(int *)(*(int *)(iVar8 + 0x194) + 8);
        iVar7 = *(int *)(*(int *)(iVar8 + 0x194) + 0xc) - iVar5;
        if (iVar7 <= iVar1) break;
        puVar2 = (undefined4 *)FUN_4195ff1a(iVar8 + 0x194,iVar1,iVar5,iVar7,ppQVar9);
        this = (QGraphicsItem *)*puVar2;
        iVar5 = panelModality(this);
        if (iVar5 == 2) {
          if (((QGraphicsItem *)param_1 != this) &&
             (iVar5 = isAncestorOf(this,(QGraphicsItem *)param_1), iVar5 == 0)) {
LAB_41957c08:
            *in_r1 = this;
            return 1;
          }
        }
        else if ((((QGraphicsItem *)param_1 != this) &&
                 (iVar5 = isAncestorOf(this,(QGraphicsItem *)param_1), iVar5 == 0)) &&
                (iVar5 = commonAncestorItem((QGraphicsItem *)param_1,this), iVar5 != 0))
        goto LAB_41957c08;
        iVar1 = iVar1 + 1;
      }
    }
  }
  return 0;
}
