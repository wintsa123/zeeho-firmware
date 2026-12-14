// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QBackingStore::size、FUN_41876a38、FUN_41876a8a、QRegion::QRegion，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41874f5c
// 地址：0x41874f5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_41874f5c(QRegion *param_1,undefined4 *param_2,QWidget *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QWidgetPrivate *this;
  int iVar6;
  QWidget *this_00;
  QRegion aQStack_5c [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  QWidget *local_38;
  QWidget *pQStack_34;
  int local_30;
  int local_2c;

  if ((param_3 == (QWidget *)0x0) && (iVar1 = FUN_418739be(*param_2,5), iVar1 != 0)) {
    QBackingStore::size();
    local_30 = local_48 + -1;
    local_2c = local_44 + -1;
    local_38 = param_3;
    pQStack_34 = param_3;
    iVar1 = FUN_41876a38(param_4);
    if (iVar1 == 0) {
      FUN_41876a8a(&local_38,param_4);
    }
    QRegion::QRegion(param_1,&local_38,0);
  }
  else {
    QRegion::QRegion(aQStack_5c);
    if ((param_3 == (QWidget *)0x0) ||
       (*(int *)(*(int *)(*(int *)(param_3 + 4) + 0xc) + 0xc) !=
        *(int *)(*(int *)(*(int *)(param_3 + 4) + 0xc) + 8))) {
      iVar1 = FUN_41876a38(param_4);
      iVar4 = *(int *)(param_2[6] + 8);
      iVar3 = *(int *)(param_2[6] + 0xc);
      for (iVar6 = 0; iVar6 < iVar3 - iVar4; iVar6 = iVar6 + 1) {
        this_00 = *(QWidget **)(param_2[6] + (*(int *)(param_2[6] + 8) + iVar6) * 4 + 0x10);
        this = *(QWidgetPrivate **)(this_00 + 4);
        if (((((int)((uint)(byte)this[0xfe] << 0x1e) < 0) &&
             (iVar5 = *(int *)(this + 0x40), iVar5 != 0)) && (0 < *(int *)(iVar5 + 0x3c))) &&
           (((0 < *(int *)(iVar5 + 0x40) && (iVar5 = QWidget::isVisible(this_00), iVar5 != 0)) &&
            ((param_3 == (QWidget *)0x0 ||
             (iVar5 = QWidget::isAncestorOf(param_3,this_00), iVar5 != 0)))))) {
          local_48 = 0;
          local_44 = 0;
          local_40 = *(int *)(*(int *)(this + 0x40) + 0x3c) + -1;
          local_3c = *(int *)(*(int *)(this + 0x40) + 0x40) + -1;
          local_38 = (QWidget *)0x0;
          pQStack_34 = (QWidget *)0x0;
          QWidget::mapTo((QWidget *)&local_58,(QPoint *)this_00);
          iVar5 = local_58;
          if (iVar1 == 0) {
            local_50 = -local_58;
            local_4c = -local_54;
            FUN_41876a6a((QRegion *)&local_38,param_4,&local_50);
            FUN_41876a8a(&local_48,(QRegion *)&local_38);
          }
          iVar2 = FUN_41876a38(&local_48);
          if (iVar2 == 0) {
            QWidgetPrivate::clipRect();
            FUN_41876a8a(&local_48,(QRegion *)&local_38);
            iVar2 = FUN_41876a38(&local_48);
            if (iVar2 == 0) {
              QRegion::QRegion((QRegion *)&local_38,&local_48,0);
              QWidgetPrivate::clipToEffectiveMask(this,(QRegion *)&local_38);
              iVar2 = QRegion::isEmpty();
              if (iVar2 == 0) {
                QWidgetPrivate::subtractOpaqueSiblings(this,(QRegion *)&local_38,(bool *)0x0,true);
                QRegion::translate((int)&local_38,iVar5);
                QRegion::operator+=(aQStack_5c,(QRegion *)&local_38);
              }
              QRegion::~QRegion((QRegion *)&local_38);
            }
          }
        }
      }
    }
    QRegion::QRegion(param_1,aQStack_5c);
    QRegion::~QRegion(aQStack_5c);
  }
  return param_1;
}
