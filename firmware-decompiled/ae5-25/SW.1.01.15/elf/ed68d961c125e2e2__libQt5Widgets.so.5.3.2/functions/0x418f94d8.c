// 功能：QTabBar：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418f94d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::mousePressEvent(QMouseEvent*) */

void __thiscall QTabBar::mousePressEvent(QTabBar *this,QMouseEvent *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  QMouseEvent *pQVar8;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  undefined4 uStack_84;
  QStyleOptionTabBarBase aQStack_78 [84];
  undefined1 local_24;

  iVar7 = *(int *)(this + 4);
  pQVar8 = param_1 + 0x14;
  FUN_4187399e(auStack_90,pQVar8);
  iVar2 = FUN_418739be(*(undefined4 *)(iVar7 + 0x11c),0x10);
  bVar6 = SUB41(auStack_90,0);
  if (((iVar2 != 0) ||
      (iVar2 = QRect::contains((QPoint *)(*(int *)(*(int *)(iVar7 + 0x11c) + 0x14) + 0x10),bVar6),
      iVar2 == 0)) &&
     ((iVar2 = FUN_418739be(*(undefined4 *)(iVar7 + 0x118),0x10), iVar2 != 0 ||
      (iVar2 = QRect::contains((QPoint *)(*(int *)(*(int *)(iVar7 + 0x118) + 0x14) + 0x10),bVar6),
      iVar2 == 0)))) {
    iVar2 = FUN_418f8f8a(iVar7,auStack_90);
    tabBarClicked(this,iVar2);
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    if ((*(int *)(iVar7 + 0x104) != -1) && (*(char *)(iVar7 + 0x151) != '\0')) {
      FUN_418f89e0(iVar7);
    }
    FUN_4187399e(aQStack_78,pQVar8);
    uVar3 = FUN_418f8f8a(iVar7,aQStack_78);
    *(undefined4 *)(iVar7 + 0x104) = uVar3;
    iVar2 = FUN_418fa900(iVar7,uVar3);
    if (iVar2 != 0) {
      QStyleOptionTabBarBase::QStyleOptionTabBarBase(aQStack_78);
      QStyleOption::init((QStyleOption *)aQStack_78,(QWidget *)this);
      local_24 = *(undefined1 *)(iVar7 + 0x153);
      uVar1 = *(ushort *)(param_1 + 8);
      piVar4 = (int *)QWidget::style((QWidget *)this);
      uVar5 = (**(code **)(*piVar4 + 0x78))(piVar4,4,aQStack_78,this,0);
      if (uVar1 == uVar5) {
        setCurrentIndex((int)this);
      }
      else {
        tabRect((int)&local_88);
        QWidget::repaint((QRect *)this);
      }
      if (*(char *)(iVar7 + 0x151) != '\0') {
        FUN_4187399e(&local_88,pQVar8);
        *(undefined4 *)(iVar7 + 0x148) = local_88;
        *(undefined4 *)(iVar7 + 0x14c) = uStack_84;
      }
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_78);
    }
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
