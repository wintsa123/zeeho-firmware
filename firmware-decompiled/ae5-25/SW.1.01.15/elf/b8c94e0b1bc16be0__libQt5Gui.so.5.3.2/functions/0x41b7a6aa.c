// 功能：QPaintEnginePrivate：绘制 BoxTextItem。
// 名称：drawBoxTextItem
// 地址：0x41b7a6aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEnginePrivate::drawBoxTextItem(QPointF const&, QTextItemInt const&) */

void __thiscall
QPaintEnginePrivate::drawBoxTextItem
          (QPaintEnginePrivate *this,QPointF *param_1,QTextItemInt *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPainter *this_00;
  QPen *pQVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  QPen aQStack_c90 [4];
  float local_c8c;
  float local_c88;
  undefined4 local_c84;
  undefined4 local_c80;
  QTransform aQStack_c7c [44];
  undefined4 local_c50;
  int local_c4c;
  undefined1 *local_c48;
  undefined1 auStack_c40 [1024];
  undefined4 local_840;
  int local_83c;
  undefined1 *local_838;
  undefined1 local_830 [2052];

  if (*(int *)(param_2 + 0x44) != 0) {
    iVar6 = 0;
    iVar3 = (**(code **)(**(int **)(param_2 + 0x48) + 0x78))();
    local_83c = 0;
    local_c4c = 0;
    iVar3 = iVar3 + 0x20 >> 6;
    local_840 = 0x100;
    fVar7 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_c50 = 0x100;
    local_c48 = auStack_c40;
    local_838 = local_830;
    QTransform::fromTranslate(aQStack_c7c,*(float *)param_1,*(float *)(param_1 + 4) - fVar7);
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_2 + 0x48),param_2 + 0x30,aQStack_c7c,
               *(undefined4 *)(param_2 + 0xc),&local_c50,&local_840);
    if (local_c4c != 0) {
      this_00 = (QPainter *)
                QPaintEngineState::painter(*(QPaintEngineState **)(*(int *)(this + 8) + 4));
      QPainter::save(this_00);
      QPainter::setBrush(this_00,0);
      pQVar4 = (QPen *)QPainter::pen(this_00);
      QPen::QPen(aQStack_c90,pQVar4);
      uVar5 = (**(code **)(**(int **)(param_2 + 0x48) + 0x8c))();
      fVar7 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      QPen::setWidthF(aQStack_c90,fVar7 * 0.015625);
      QPainter::setPen(this_00,aQStack_c90);
      while (iVar6 < local_83c) {
        iVar1 = iVar6 * 8;
        iVar2 = iVar6 * 8;
        local_c84 = VectorSignedToFloat(iVar3 + -3,(byte)(in_fpscr >> 0x16) & 3);
        iVar6 = iVar6 + 1;
        local_c8c = (float)VectorSignedToFloat(*(undefined4 *)(local_838 + iVar2),
                                               (byte)(in_fpscr >> 0x16) & 3);
        local_c88 = (float)VectorSignedToFloat(*(undefined4 *)(local_838 + iVar1 + 4),
                                               (byte)(in_fpscr >> 0x16) & 3);
        local_c8c = local_c8c * 0.015625;
        local_c88 = local_c88 * 0.015625;
        local_c80 = local_c84;
        QPainter::drawRects(this_00,(QRectF *)&local_c8c,1);
      }
      QPainter::restore(this_00);
      QPen::~QPen(aQStack_c90);
    }
    if (local_c48 != auStack_c40) {
      free(local_c48);
    }
    if (local_838 != local_830) {
      free(local_838);
    }
  }
  return;
}
