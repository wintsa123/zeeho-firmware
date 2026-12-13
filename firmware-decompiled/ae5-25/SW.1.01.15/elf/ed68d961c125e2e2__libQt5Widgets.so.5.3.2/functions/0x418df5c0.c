// 功能：QLabel：设置 Pixmap。
// 名称：setPixmap
// 地址：0x418df5c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setPixmap(QPixmap const&) */

void __thiscall QLabel::setPixmap(QLabel *this,QPixmap *param_1)

{
  QPixmap *this_00;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  QBitmap aQStack_30 [28];

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x144) != 0) {
    lVar3 = QPixmap::cacheKey();
    lVar4 = QPixmap::cacheKey();
    if (lVar3 == lVar4) goto LAB_418df5e6;
  }
  FUN_418df1da(iVar2);
  this_00 = operator_new(0x18);
  QPixmap::QPixmap(this_00,param_1);
  *(QPixmap **)(iVar2 + 0x144) = this_00;
LAB_418df5e6:
  iVar1 = QPixmap::depth();
  if (iVar1 == 1) {
    QPixmap::mask();
    iVar1 = QPixmap::isNull();
    QBitmap::~QBitmap(aQStack_30);
    if (iVar1 != 0) {
      QPixmap::setMask(*(QBitmap **)(iVar2 + 0x144));
    }
  }
  FUN_418dea3e(iVar2);
  return;
}
