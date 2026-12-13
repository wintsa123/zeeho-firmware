// 功能：QWidget：设置 Parent。
// 名称：setParent
// 地址：0x41889b08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setParent(QWidget*, QFlags<Qt::WindowType>) */

void __thiscall QWidget::setParent(QWidget *this,QObject *param_1,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  QWidget *this_00;
  int iVar4;
  QWidget *pQVar5;
  int iVar6;
  int iVar7;
  QWidgetPrivate *this_01;
  QObject *pQVar8;
  QEvent aQStack_38 [20];

  this_01 = *(QWidgetPrivate **)(this + 4);
  uVar2 = FUN_418739be(this,0x2a);
  iVar3 = FUN_418739be(this,0x3c);
  this_00 = (QWidget *)window(this);
  if ((param_3 & 1) != 0) {
    this_01[0xa1] = (QWidgetPrivate)((byte)this_01[0xa1] | 0x10);
  }
  pQVar8 = param_1;
  if ((param_1 != (QObject *)0x0) && (*(char *)(*(int *)(param_1 + 0x14) + 8) != '\x11')) {
    pQVar8 = (QObject *)0x0;
  }
  if (param_1 == *(QObject **)(*(int *)(this + 4) + 8)) {
    if (iVar3 != 0) {
      iVar6 = 0;
      if (pQVar8 != (QObject *)0x0) {
        iVar6 = 1;
      }
      goto LAB_41889b78;
    }
    if (param_1 != (QObject *)0x0) goto LAB_41889d6c;
LAB_41889bae:
    pQVar5 = (QWidget *)focusWidget(this);
    iVar4 = isAncestorOf(this,pQVar5);
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    else {
      focusWidget(this);
      clearFocus();
    }
  }
  else {
    if (param_1 != (QObject *)0x0) {
LAB_41889d6c:
      if (pQVar8 == (QObject *)0x0) {
        iVar6 = FUN_418739be(this,100);
        if ((iVar6 == 0) || (iVar6 = QCoreApplication::testAttribute(4), iVar6 != 0)) {
          if (((*(int *)(*(int *)(param_1 + 4) + 0x40) != 0) &&
              ((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 0x44) << 0x1a) < 0))
             || (iVar6 = FUN_418739be(param_1,8), iVar6 != 0)) {
            setAttribute(this,100,1);
          }
        }
        else {
          FUN_4188b392(*(undefined4 *)(param_1 + 4));
        }
      }
    }
    if (iVar3 == 0) goto LAB_41889bae;
    iVar6 = iVar3;
LAB_41889b78:
    iVar4 = FUN_418739be(this,0x10);
    if (iVar4 == 0) {
      hide(this);
      setAttribute(this,0x45,0);
    }
    iVar4 = 0;
    if (iVar6 != 0) {
      QEvent::QEvent(aQStack_38,0x83);
      QCoreApplication::sendEvent((QObject *)this,aQStack_38);
      QEvent::~QEvent(aQStack_38);
      goto LAB_41889bae;
    }
  }
  iVar6 = window(this);
  iVar7 = *(int *)(*(int *)(iVar6 + 4) + 0x40);
  iVar6 = 0;
  if ((iVar7 != 0) && (iVar6 = *(int *)(iVar7 + 4), iVar6 != 0)) {
    iVar6 = iVar6 + 4;
  }
  QWidgetPrivate::setParent_sys(this_01,param_1,param_3);
  iVar7 = window(this);
  iVar7 = *(int *)(*(int *)(iVar7 + 4) + 0x40);
  if ((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 4), iVar7 == 0)) {
    if (iVar6 != 0) goto LAB_41889c0e;
  }
  else if ((iVar6 != 0) && (iVar6 != iVar7 + 4)) {
LAB_41889c0e:
    FUN_41883c74(iVar6,this);
  }
  if (pQVar8 != (QObject *)0x0) {
    param_1 = (QObject *)0x0;
  }
  iVar6 = QWidgetPrivate::maybeBackingStore(*(QWidgetPrivate **)(this_00 + 4));
  if (iVar6 != 0) {
    if (iVar4 != 0) {
      FUN_41875490(iVar6,this);
    }
    FUN_4188ae42(iVar6,this);
  }
  if ((QCoreApplicationPrivate::attribs << 0x1f < 0) &&
     (iVar6 = FUN_418739be(this,0x3c), iVar6 == 0)) {
    create(this,0,true,true);
  }
  QWidgetPrivate::reparentFocusWidgets(this_01,this_00);
  setAttribute(this,0x2a,uVar2);
  iVar6 = FUN_418739be(this,0x61);
  if ((iVar6 == 0) &&
     ((param_1 == (QObject *)0x0 || (iVar6 = FUN_418739be(param_1,0x61), iVar6 == 0)))) {
    QWidgetPrivate::resolveFont();
    QWidgetPrivate::resolvePalette();
  }
  QWidgetPrivate::resolveLayoutDirection();
  QWidgetPrivate::resolveLocale();
  if (iVar4 != 0) {
    if (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) {
      iVar6 = FUN_418739be(this,0x20);
      if (iVar6 == 0) {
        if (param_1 == (QObject *)0x0) {
          uVar1 = (undefined1)iVar4;
        }
        else {
          uVar1 = isEnabled();
        }
        QWidgetPrivate::setEnabled_helper(this_01,(bool)uVar1);
      }
      iVar6 = FUN_418739be(this,0x3b);
      if (iVar6 == 0) {
        if (param_1 != (QObject *)0x0) {
          iVar4 = FUN_41876afe(param_1);
        }
        QWidgetPrivate::setUpdatesEnabled_helper(this_01,SUB41(iVar4,0));
      }
    }
    QWidgetPrivate::inheritStyle();
    if ((param_1 != (QObject *)0x0) && ((int)((uint)(byte)this_01[0x10] << 0x1b) < 0)) {
      QChildEvent::QChildEvent((QChildEvent *)aQStack_38,0x44,this);
      QCoreApplication::sendEvent(param_1,aQStack_38);
      QChildEvent::~QChildEvent((QChildEvent *)aQStack_38);
      if (((int)((uint)(byte)this_01[0x10] << 0x1b) < 0) && (*(int *)(this_01 + 100) != 0)) {
        QChildEvent::QChildEvent((QChildEvent *)aQStack_38,0x45,this);
        QCoreApplication::sendEvent(param_1,aQStack_38);
        QChildEvent::~QChildEvent((QChildEvent *)aQStack_38);
      }
    }
    QEvent::QEvent(aQStack_38,0x15);
    QCoreApplication::sendEvent((QObject *)this,aQStack_38);
    QEvent::~QEvent(aQStack_38);
  }
  if (iVar3 == 0) {
    if ((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) ||
       (iVar3 = isVisible(*(QWidget **)(*(int *)(this + 4) + 8)), iVar3 != 0)) {
      uVar2 = 1;
    }
    else {
      iVar3 = FUN_418739be(this,0x45);
      if (iVar3 != 0) goto LAB_41889de0;
      uVar2 = 0;
    }
    setAttribute(this,0x10,uVar2);
  }
LAB_41889de0:
  QWidgetPrivate::updateIsOpaque(this_01);
  iVar3 = graphicsProxyWidget(this_00);
  if ((iVar3 != 0) && (iVar3 = QWidgetPrivate::nearestGraphicsProxyWidget(this_00), iVar3 != 0)) {
    FUN_41965314(*(undefined4 *)(iVar3 + 0xc),this);
  }
  if ((((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) && (param_1 != (QObject *)0x0)) &&
      (iVar3 = graphicsProxyWidget(this), iVar3 == 0)) &&
     ((iVar3 = FUN_41880238(this), iVar3 == 0 &&
      (iVar3 = QWidgetPrivate::nearestGraphicsProxyWidget((QWidget *)param_1), iVar3 != 0)))) {
    FUN_419651ac(*(undefined4 *)(iVar3 + 0xc),this);
  }
  if ((*(int *)(this_01 + 0x40) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(this_01 + 0x40) + 0x45) << 0x1f) < 0)) {
    QWindowContainer::parentWasChanged(this);
  }
  return;
}
