// 功能：QRasterPaintEngine：绘制 TextItem。
// 名称：drawTextItem
// 地址：0x41b83ad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawTextItem(QPointF const&, QTextItem const&) */

void __thiscall
QRasterPaintEngine::drawTextItem(QRasterPaintEngine *this,QPointF *param_1,QTextItem *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QFontEngine *pQVar4;
  char local_d01;
  int local_d00;
  int iStack_cfc;
  QRect aQStack_ce8 [16];
  QTransform aQStack_cd8 [44];
  bool abStack_cac [44];
  undefined1 *local_c80;
  undefined1 *local_c7c;
  int local_c78;
  int local_c74;
  int local_c70;
  QFont aQStack_c6c [8];
  QColor aQStack_c64 [16];
  byte local_c54;
  int local_c50;
  int iStack_c4c;
  undefined4 local_c48;
  int local_c44;
  undefined1 *local_c40;
  undefined1 auStack_c38 [1024];
  undefined4 local_838;
  int local_834;
  undefined1 *local_830;
  undefined1 auStack_828 [2052];

  if (*(int *)(param_2 + 0x44) == 0) {
    return;
  }
  FUN_41b861e2();
  FUN_41b851a8(this);
  iVar1 = FUN_41b7defe(this);
  FUN_41aee078(aQStack_cd8,iVar1 + 0x6c);
  iVar2 = (**(code **)(*(int *)this + 0xd0))(this,*(undefined4 *)(param_2 + 0x48),aQStack_cd8);
  if (iVar2 == 0) {
    iVar3 = QTransform::type(aQStack_cd8);
    if ((0xf < iVar3) ||
       (iVar3 = (**(code **)(**(int **)(param_2 + 0x48) + 0xa8))
                          (*(int **)(param_2 + 0x48),aQStack_cd8), iVar3 == 0)) {
      QPaintEngine::drawTextItem((QPointF *)this,(QTextItem *)param_1);
      return;
    }
    QTransform::inverted(abStack_cac);
    if (local_d01 == '\0') {
      return;
    }
    pQVar4 = *(QFontEngine **)(param_2 + 0x48);
    local_c40 = auStack_c38;
    local_830 = auStack_828;
    local_838 = 0x100;
    local_c48 = 0x100;
    local_c44 = iVar2;
    local_834 = iVar2;
    QTransform::fromTranslate((QTransform *)&local_c80,*(float *)param_1,*(float *)(param_1 + 4));
    QFontEngine::getGlyphPositions
              (pQVar4,param_2 + 0x30,(QTransform *)&local_c80,*(undefined4 *)(param_2 + 0xc),
               &local_c48,&local_838);
    clipBoundingRect();
    QTransform::mapRect(aQStack_ce8);
    FUN_41afc2d0((QTransform *)&local_c80,aQStack_ce8);
    FUN_41b7e21c(&local_d00,(QTransform *)&local_c80,*(undefined4 *)(param_2 + 0x48),local_c40,
                 local_830,local_c44);
    if (local_d00 < iStack_cfc) {
      local_c78 = iVar2;
      local_c70 = iVar2;
      QFont::QFont(aQStack_c6c);
      QColor::invalidate(aQStack_c64);
      local_c54 = local_c54 & 0xfc;
      local_c50 = iVar2;
      iStack_c4c = iVar2;
      QPen::color();
      QColor::operator=(aQStack_c64,(QColor *)aQStack_ce8);
      QFont::operator=(aQStack_c6c,(QFont *)(iVar1 + 0x10));
      QStaticTextItem::setFontEngine((QFontEngine *)&local_c80);
      local_c7c = local_c40 + local_d00 * 4;
      local_c74 = iStack_cfc - local_d00;
      local_c80 = local_830 + local_d00 * 8;
      QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,(QStaticTextItem *)&local_c80);
      QStaticTextItem::~QStaticTextItem((QStaticTextItem *)&local_c80);
    }
    FUN_41b0fa82(&local_c48);
  }
  else {
    local_830 = auStack_828;
    local_834 = 0;
    local_c44 = 0;
    local_c40 = auStack_c38;
    local_838 = 0x100;
    local_c48 = 0x100;
    QTransform::translate(aQStack_cd8,*(float *)param_1,*(float *)(param_1 + 4));
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_2 + 0x48),param_2 + 0x30,aQStack_cd8,
               *(undefined4 *)(param_2 + 0xc),&local_c48,&local_838);
    (**(code **)(*(int *)this + 0xd4))
              (this,local_c44,local_c40,local_830,*(undefined4 *)(param_2 + 0x48));
    FUN_41b0fa82(&local_c48);
  }
  FUN_41b0fa6c(&local_838);
  return;
}
