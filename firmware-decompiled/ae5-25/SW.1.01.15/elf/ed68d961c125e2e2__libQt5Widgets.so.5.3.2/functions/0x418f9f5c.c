// 功能：实现 event：处理相关业务逻辑；调用 QTabBar::event、FUN_4187399e、QRect::contains、FUN_418fa8f6、tabRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：event
// 地址：0x418f9f5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::event(QEvent*) */

int __thiscall QTabBar::event(QTabBar *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  QRect *pQVar5;
  int iVar6;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint local_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  sVar1 = *(short *)(param_1 + 8);
  iVar6 = *(int *)(this + 4);
  if ((sVar1 == 0x81) || (sVar1 == 0x7f)) {
    pQVar5 = (QRect *)(iVar6 + 0x120);
    FUN_4187399e((QPoint *)&local_38,param_1 + 0x14);
    iVar2 = QRect::contains((QPoint *)pQVar5,SUB41((QPoint *)&local_38,0));
    if (iVar2 != 0) {
      return iVar2;
    }
    local_48 = *(undefined4 *)pQVar5;
    uStack_44 = *(undefined4 *)(iVar6 + 0x124);
    uStack_40 = *(undefined4 *)(iVar6 + 0x128);
    uStack_3c = *(undefined4 *)(iVar6 + 300);
    for (iVar2 = 0; iVar3 = FUN_418fa8f6(iVar6 + 0x114), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      tabRect((int)&local_38);
      FUN_4187399e(auStack_50,param_1 + 0x14);
      iVar3 = QRect::contains((QPoint *)&local_38,SUB41(auStack_50,0));
      if (iVar3 != 0) {
        *(uint *)pQVar5 = local_38;
        *(uint *)(iVar6 + 0x124) = uStack_34;
        *(undefined4 *)(iVar6 + 0x128) = uStack_30;
        *(undefined4 *)(iVar6 + 300) = uStack_2c;
        break;
      }
    }
    FUN_4187399e((QPoint *)&local_38,param_1 + 0x1c);
    if ((local_38 & uStack_34) != 0xffffffff) {
      QWidget::update((QWidget *)this,(QRect *)&local_48);
    }
  }
  else {
    if (sVar1 != 0x80) {
      if (sVar1 == 4) {
        FUN_4187399e(&local_38,param_1 + 0x14);
        iVar2 = FUN_418739be(*(undefined4 *)(iVar6 + 0x11c),0x10);
        bVar4 = SUB41(&local_38,0);
        if (((iVar2 != 0) ||
            (iVar2 = QRect::contains((QPoint *)(*(int *)(*(int *)(iVar6 + 0x11c) + 0x14) + 0x10),
                                     bVar4), iVar2 == 0)) &&
           ((iVar2 = FUN_418739be(*(undefined4 *)(iVar6 + 0x118),0x10), iVar2 != 0 ||
            (iVar6 = QRect::contains((QPoint *)(*(int *)(*(int *)(iVar6 + 0x118) + 0x14) + 0x10),
                                     bVar4), iVar6 == 0)))) {
          iVar6 = tabAt((QPoint *)this);
          tabBarDoubleClicked(this,iVar6);
        }
      }
      iVar6 = QWidget::event((QWidget *)this,param_1);
      return iVar6;
    }
    pQVar5 = (QRect *)&local_38;
    local_38 = *(uint *)(iVar6 + 0x120);
    uStack_34 = *(uint *)(iVar6 + 0x124);
    uStack_30 = *(undefined4 *)(iVar6 + 0x128);
    uStack_2c = *(undefined4 *)(iVar6 + 300);
    *(undefined4 *)(iVar6 + 0x120) = 0;
    *(undefined4 *)(iVar6 + 0x124) = 0;
    *(undefined4 *)(iVar6 + 0x128) = 0xffffffff;
    *(undefined4 *)(iVar6 + 300) = 0xffffffff;
  }
  QWidget::update((QWidget *)this,pQVar5);
  return 1;
}
