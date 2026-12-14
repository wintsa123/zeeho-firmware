// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QTransform::fromTranslate、QFontEngine::getGlyphPositions、QPaintEngine::painter、QPainter::save，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0e9bc
// 地址：0x41b0e9bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0e9bc(float param_1,float param_2,int *param_3,QPaintEngine *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  QPainter *this;
  QPen *pQVar3;
  undefined4 uVar4;
  int iVar5;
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

  if (*(int *)(param_5 + 0x44) != 0) {
    iVar6 = param_3[0x22];
    local_c48 = auStack_c40;
    local_838 = local_830;
    fVar7 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_840 = 0x100;
    local_c50 = 0x100;
    local_83c = 0;
    local_c4c = 0;
    QTransform::fromTranslate(aQStack_c7c,param_1,param_2 - fVar7);
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_5 + 0x48),param_5 + 0x30,aQStack_c7c,
               *(undefined4 *)(param_5 + 0xc),&local_c50,&local_840);
    if (local_c4c != 0) {
      this = (QPainter *)QPaintEngine::painter(param_4);
      iVar5 = 0;
      QPainter::save(this);
      QPainter::setBrush(this,0);
      pQVar3 = (QPen *)QPainter::pen(this);
      QPen::QPen(aQStack_c90,pQVar3);
      uVar4 = (**(code **)(*param_3 + 0x8c))(param_3);
      fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      QPen::setWidthF(aQStack_c90,fVar7 * 0.015625);
      QPainter::setPen(this,aQStack_c90);
      while (iVar5 < local_83c) {
        iVar1 = iVar5 * 8;
        iVar2 = iVar5 * 8;
        local_c84 = VectorSignedToFloat(iVar6 + -3,(byte)(in_fpscr >> 0x16) & 3);
        iVar5 = iVar5 + 1;
        local_c8c = (float)VectorSignedToFloat(*(undefined4 *)(local_838 + iVar2),
                                               (byte)(in_fpscr >> 0x16) & 3);
        local_c88 = (float)VectorSignedToFloat(*(undefined4 *)(local_838 + iVar1 + 4),
                                               (byte)(in_fpscr >> 0x16) & 3);
        local_c8c = local_c8c * 0.015625;
        local_c88 = local_c88 * 0.015625;
        local_c80 = local_c84;
        QPainter::drawRects(this,(QRectF *)&local_c8c,1);
      }
      QPainter::restore(this);
      QPen::~QPen(aQStack_c90);
    }
    FUN_41b0fa82(&local_c50);
    FUN_41b0fa6c(&local_840);
  }
  return;
}
