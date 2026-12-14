// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngine::alphaMapForGlyph、VectorSignedToFloat、floorf、ceilf、QPainterPath::QPainterPath，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，包含循环遍历。
// 名称：alphaMapForGlyph
// 地址：0x41b0f240
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::alphaMapForGlyph(unsigned int) */

uint QFontEngine::alphaMapForGlyph(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  QPainterPath aQStack_80 [4];
  QPainter aQStack_7c [4];
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  QPaintDevice aQStack_68 [16];
  QBrush aQStack_58 [12];
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;

  (**(code **)(*in_r1 + 0x70))(&local_48);
  fVar8 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = floorf(fVar8 * 0.015625);
  fVar9 = (float)VectorSignedToFloat(local_48 + local_40,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = ceilf(fVar9 * 0.015625);
  iVar5 = (int)fVar9 - (int)fVar8;
  if (0 < iVar5) {
    fVar9 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = floorf(fVar9 * 0.015625);
    fVar10 = (float)VectorSignedToFloat(local_3c + local_44,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = ceilf(fVar10 * 0.015625);
    iVar7 = (int)fVar10 - (int)fVar9;
    if (0 < iVar7) {
      local_70 = (int)fVar8 * -0x40;
      local_6c = (int)fVar9 * -0x40;
      QPainterPath::QPainterPath(aQStack_80);
      iVar6 = 0;
      QImage::QImage((QImage *)aQStack_68,iVar5 + 4,iVar7,6);
      QImage::fill(aQStack_68,0x13);
      QPainter::QPainter(aQStack_7c,aQStack_68);
      QPainter::setRenderHint(aQStack_7c,1);
      (**(code **)(*in_r1 + 0x38))();
      QPainter::setPen(aQStack_7c,0);
      QBrush::QBrush(aQStack_58,2,1);
      QPainter::setBrush(aQStack_7c,aQStack_58);
      QBrush::~QBrush(aQStack_58);
      QPainter::drawPath(aQStack_7c,aQStack_80);
      QPainter::end(aQStack_7c);
      uVar1 = QImage::width((QImage *)aQStack_68);
      uVar2 = QImage::height((QImage *)aQStack_68);
      QImage::QImage((QImage *)aQStack_58,uVar1,uVar2,3);
      FUN_41b0fae8(&local_78,0x100);
      do {
        FUN_41af797c(&local_78);
        iVar5 = iVar6 << 0x16;
        iVar7 = local_78 + iVar6;
        iVar6 = iVar6 + 4;
        *(int *)(iVar7 + *(int *)(local_78 + 0xc)) = iVar5;
      } while (iVar6 != 0x400);
      FUN_41af53a2(auStack_74,&local_78);
      QImage::setColorTable((QImage *)aQStack_58,auStack_74);
      FUN_41af537c(auStack_74);
      for (iVar5 = 0; iVar7 = QImage::height((QImage *)aQStack_68), iVar5 < iVar7; iVar5 = iVar5 + 1
          ) {
        iVar7 = QImage::scanLine((QImage *)aQStack_58,iVar5);
        iVar6 = QImage::scanLine((QImage *)aQStack_68,iVar5);
        for (iVar4 = 0; iVar3 = QImage::width((QImage *)aQStack_68), iVar4 < iVar3;
            iVar4 = iVar4 + 1) {
          *(char *)(iVar7 + iVar4) = (char)((uint)*(undefined4 *)(iVar6 + iVar4 * 4) >> 0x18);
        }
      }
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(undefined ***)param_1 = &PTR__QImage_41bf1754;
      *(undefined4 *)(param_1 + 0xc) = local_4c;
      local_4c = 0;
      FUN_41af537c(&local_78);
      QImage::~QImage((QImage *)aQStack_58);
      QPainter::~QPainter(aQStack_7c);
      QImage::~QImage((QImage *)aQStack_68);
      QPainterPath::~QPainterPath(aQStack_80);
      return param_1;
    }
  }
  QImage::QImage((QImage *)param_1);
  return param_1;
}
