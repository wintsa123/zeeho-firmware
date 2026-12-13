// 功能：QBasicDrag：更新 Cursor。
// 名称：updateCursor
// 地址：0x41ade1bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::updateCursor(Qt::DropAction) */

void __thiscall QBasicDrag::updateCursor(QBasicDrag *this,int param_2)

{
  QCursor *this_00;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  QPixmap aQStack_58 [24];
  QCursor aQStack_40 [28];

  if (this[0x1c] == (QBasicDrag)0x0) {
    iVar2 = 0xe;
  }
  else if (param_2 == 1) {
    iVar2 = 0x13;
  }
  else if (param_2 == 4) {
    iVar2 = 0x15;
  }
  else {
    iVar2 = 0x14;
  }
  this_00 = (QCursor *)QGuiApplication::overrideCursor();
  QDrag::dragCursor(aQStack_58,*(undefined4 *)(this + 0x20),param_2);
  if (this_00 == (QCursor *)0x0) {
    iVar1 = QPixmap::isNull(aQStack_58);
    if (iVar1 == 0) {
      QCursor::QCursor(aQStack_40,aQStack_58,-1,-1);
    }
    else {
      QCursor::QCursor(aQStack_40,iVar2);
    }
  }
  else {
    iVar1 = QPixmap::isNull(aQStack_58);
    if (iVar1 == 0) {
      QCursor::pixmap();
      lVar3 = QPixmap::cacheKey((QPixmap *)aQStack_40);
      lVar4 = QPixmap::cacheKey(aQStack_58);
      QPixmap::~QPixmap((QPixmap *)aQStack_40);
      if (lVar3 == lVar4) goto LAB_41ade20e;
      QCursor::QCursor(aQStack_40,aQStack_58,-1,-1);
    }
    else {
      iVar1 = QCursor::shape(this_00);
      if (iVar1 == iVar2) goto LAB_41ade20e;
      QCursor::QCursor(aQStack_40,iVar2);
    }
  }
  QGuiApplication::changeOverrideCursor(aQStack_40);
  QCursor::~QCursor(aQStack_40);
LAB_41ade20e:
  QPlatformDrag::updateAction((QPlatformDrag *)this,param_2);
  QPixmap::~QPixmap(aQStack_58);
  return;
}
