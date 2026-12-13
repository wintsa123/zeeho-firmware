// 功能：QWidgetPrivate：显示 helper。
// 名称：show_helper
// 地址：0x41887fec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::show_helper() */

void __thiscall QWidgetPrivate::show_helper(QWidgetPrivate *this)

{
  undefined4 uVar1;
  int iVar2;
  QWidget *this_00;
  uint uVar3;
  QObject *this_01;
  QShowEvent aQStack_3c [12];
  code *local_30;
  undefined4 local_2c;
  QObject *pQStack_28;
  undefined4 local_24;

  this_01 = *(QObject **)(this + 4);
  this[0xa1] = (QWidgetPrivate)((byte)this[0xa1] | 4);
  sendPendingMoveAndResizeEvents(this,false,false);
  QWidget::setAttribute(this_01,0xf,1);
  showChildren(SUB41(this,0));
  uVar3 = *(uint *)(*(int *)(this_01 + 0x14) + 8);
  if ((int)(uVar3 << 0x1f) < 0) {
    if (((uVar3 & 0xfd) == 9) || ((uVar3 & 0xff) == 0xd)) {
      QWidget::raise((QWidget *)this_01);
      if (*(QWidget **)(*(int *)(this_01 + 4) + 8) != (QWidget *)0x0) {
        uVar1 = QWidget::window(*(QWidget **)(*(int *)(this_01 + 4) + 8));
        iVar2 = FUN_418739be(uVar1,0x4d);
        if (iVar2 != 0) {
          QWidget::setAttribute(this_01,0x4d,1);
        }
      }
    }
    else {
      do {
        iVar2 = QApplication::activePopupWidget();
        if (iVar2 == 0) break;
        this_00 = (QWidget *)QApplication::activePopupWidget();
        iVar2 = QWidget::close(this_00);
      } while (iVar2 != 0);
    }
    uVar3 = *(uint *)(*(int *)(this_01 + 0x14) + 8) & 1;
    if (uVar3 != 0) {
      iVar2 = QWidget::graphicsProxyWidget((QWidget *)this_01);
      if (iVar2 != 0) {
        uVar3 = 1;
        goto LAB_4188802c;
      }
      iVar2 = FUN_41880238(this_01);
      if ((iVar2 == 0) &&
         (iVar2 = nearestGraphicsProxyWidget(*(QWidget **)(*(int *)(this_01 + 4) + 8)), iVar2 != 0))
      {
        FUN_419651ac(*(undefined4 *)(iVar2 + 0xc),this_01);
        goto LAB_4188802c;
      }
    }
  }
  uVar3 = 0;
LAB_4188802c:
  QShowEvent::QShowEvent(aQStack_3c);
  QCoreApplication::sendEvent(this_01,(QEvent *)aQStack_3c);
  show_sys(this);
  if ((uVar3 == 0) && (*(char *)(*(int *)(this_01 + 0x14) + 8) == '\t')) {
    QApplicationPrivate::openPopup(*(QWidget **)(QCoreApplication::self + 4));
  }
  if (*(char *)(*(int *)(this_01 + 0x14) + 8) != '\r') {
    local_30 = QFont::QFont;
    local_2c = 0x8002;
    local_24 = 0xffffffff;
    pQStack_28 = this_01;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
  }
  if (QApplicationPrivate::hidden_focus_widget == this_01) {
    QApplicationPrivate::hidden_focus_widget = (QObject *)0x0;
    QWidget::setFocus((QWidget *)this_01,7);
  }
  if ((*(char *)(*(int *)(QCoreApplication::self + 4) + 0x58) == '\0') &&
     (*(char *)(*(int *)(this_01 + 0x14) + 8) == '\x0f')) {
    QCoreApplication::processEvents();
  }
  this[0xa1] = (QWidgetPrivate)((byte)this[0xa1] & 0xfb);
  QShowEvent::~QShowEvent(aQStack_3c);
  return;
}
