// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::invalidateGraphicsEffectsRecursively、QWidgetPrivate::paintOnScreen、QRegion::isEmpty、qt_region_strictContains、QRegion::QRegion，操作全局量 LAB_41875f04、LAB_41875f44，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41875eb8
// 地址：0x41875eb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875eb8(undefined4 *param_1,QRect *param_2,QPoint *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  QWidget aQStack_50 [8];
  QRect aQStack_48 [16];
  undefined4 local_38 [5];

  QWidgetPrivate::invalidateGraphicsEffectsRecursively(*(QWidgetPrivate **)(param_3 + 4));
  iVar2 = QWidgetPrivate::paintOnScreen(*(QWidgetPrivate **)(param_3 + 4));
  if (iVar2 != 0) {
    iVar2 = QRegion::isEmpty();
    iVar5 = *(int *)(param_3 + 4);
    if (iVar2 == 0) {
      iVar2 = qt_region_strictContains((QRegion *)(iVar5 + 0x70),param_2);
      if (iVar2 == 0) {
        iVar2 = QRegion::isEmpty();
        QRegion::operator+=((QRegion *)(*(int *)(param_3 + 4) + 0x70),param_2);
        if (iVar2 != 0) goto LAB_41875f04;
      }
      if (param_4 != 0) {
        return;
      }
    }
    else {
      QRegion::QRegion((QRegion *)local_38,param_2,0);
      uVar3 = *(undefined4 *)(iVar5 + 0x70);
      *(undefined4 *)(iVar5 + 0x70) = local_38[0];
      local_38[0] = uVar3;
      QRegion::~QRegion((QRegion *)local_38);
    }
    goto LAB_41875f04;
  }
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
LAB_41875f44:
    if (param_4 != 0) {
      return;
    }
  }
  else {
    bVar1 = *(byte *)(*(int *)(param_3 + 4) + 0xff);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 9) << 0x1e)) goto LAB_41875f5a;
      goto LAB_41875f44;
    }
    FUN_41876b0e(aQStack_48,*(int *)(param_3 + 4),param_2);
    uVar6 = uVar4;
    QWidget::mapTo(aQStack_50,param_3);
    FUN_41876a6a((QRect *)local_38,aQStack_48,aQStack_50);
    iVar2 = qt_region_strictContains((QRegion *)(param_1 + 2),(QRect *)local_38);
    if (iVar2 != 0) goto LAB_41875f44;
    if (param_5 == 1) {
      iVar2 = QRegion::isEmpty();
      QRegion::operator+=((QRegion *)(param_1 + 2),(QRect *)local_38);
      if (iVar2 == 0) goto LAB_41875f44;
    }
    else {
      iVar2 = param_1[4];
      if (*(int *)(iVar2 + 4) != 0) {
        bVar1 = *(byte *)(*(int *)(param_3 + 4) + 0xfe);
        if ((bVar1 & 8) == 0) {
          QRegion::QRegion((QRegion *)aQStack_50,param_2,bVar1 & 8,iVar2,uVar4,uVar6);
          FUN_41876d28(param_1,param_3,aQStack_50);
          QRegion::~QRegion((QRegion *)aQStack_50);
        }
        else {
          iVar2 = qt_region_strictContains((QRegion *)(*(int *)(param_3 + 4) + 0x70),aQStack_48);
          if (iVar2 == 0) {
            QRegion::operator+=((QRegion *)(*(int *)(param_3 + 4) + 0x70),aQStack_48);
          }
        }
        goto LAB_41875f44;
      }
      QRegion::QRegion((QRegion *)aQStack_50,param_2,0,iVar2,uVar4,uVar6);
      FUN_41876d28(param_1,param_3,aQStack_50);
      QRegion::~QRegion((QRegion *)aQStack_50);
    }
  }
LAB_41875f5a:
  param_3 = (QPoint *)*param_1;
LAB_41875f04:
  FUN_41875bde(param_1,param_3,param_4);
  return;
}
