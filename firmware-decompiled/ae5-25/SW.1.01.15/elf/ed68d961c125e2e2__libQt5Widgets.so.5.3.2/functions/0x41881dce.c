// 功能：QWidgetPrivate：判断是否为 Overlapped。
// 名称：isOverlapped
// 地址：0x41881dce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::isOverlapped(QRect const&) const */

int __thiscall QWidgetPrivate::isOverlapped(QWidgetPrivate *this,QRect *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QWidget *this_00;
  int iVar3;
  QWidget *pQVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  QRect aQStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  pQVar4 = *(QWidget **)(this + 4);
  local_48 = *(int *)param_1;
  local_44 = *(int *)(param_1 + 4);
  local_40 = *(int *)(param_1 + 8);
  local_3c = *(int *)(param_1 + 0xc);
  do {
    if ((pQVar4 == (QWidget *)0x0) || ((*(uint *)(*(int *)(pQVar4 + 0x14) + 8) & 1) != 0)) {
      return 0;
    }
    iVar6 = *(int *)(*(int *)(*(int *)(pQVar4 + 4) + 8) + 4);
    bVar7 = false;
    for (iVar5 = 0; iVar1 = FUN_4188ac06(iVar6 + 0xc), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_4188ac10(iVar6 + 0xc,iVar5);
      this_00 = (QWidget *)FUN_4188a9ce(*puVar2);
      if (((this_00 != (QWidget *)0x0) && (iVar1 = QWidget::isVisible(this_00), iVar1 != 0)) &&
         (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f)) {
        if (bVar7) {
          FUN_41876b0e(&local_38,*(undefined4 *)(this_00 + 4),*(int *)(this_00 + 0x14) + 0x10);
          iVar1 = FUN_4188040e(&local_38,&local_48);
          if (iVar1 != 0) {
            iVar3 = *(int *)(*(int *)(this_00 + 4) + 0x40);
            if (iVar3 == 0) {
              return iVar1;
            }
            if (-1 < *(char *)(iVar3 + 0x44)) {
              return iVar1;
            }
            if (*(int *)(*(int *)(this_00 + 4) + 0x68) != 0) {
              return iVar1;
            }
            local_38 = *(undefined4 *)(*(int *)(this_00 + 0x14) + 0x10);
            uStack_34 = *(undefined4 *)(*(int *)(this_00 + 0x14) + 0x14);
            FUN_41876aee(aQStack_4c,iVar3 + 0x20,&local_38);
            iVar1 = QRegion::intersects(aQStack_4c);
            QRegion::~QRegion((QRegion *)aQStack_4c);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
        }
        else {
          bVar7 = pQVar4 == this_00;
        }
      }
    }
    pQVar4 = *(QWidget **)(*(int *)(pQVar4 + 4) + 8);
    local_48 = local_48 + *(int *)(iVar6 + 0xa4);
    local_40 = local_40 + *(int *)(iVar6 + 0xa4);
    local_3c = local_3c + *(int *)(iVar6 + 0xa8);
    local_44 = local_44 + *(int *)(iVar6 + 0xa8);
  } while( true );
}
