// 功能：QFontEngine：添加 BitmapFontToPath。
// 名称：addBitmapFontToPath
// 地址：0x41b0ddb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::addBitmapFontToPath(float, float, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void QFontEngine::addBitmapFontToPath
               (undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,
               QPainterPath *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uchar *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  int local_94;
  int local_90;
  QImage aQStack_78 [16];
  QImage aQStack_68 [12];
  undefined4 local_5c;
  QImage aQStack_58 [12];
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;

  iVar12 = 0;
  local_94 = VectorFloatToSignedFixed(param_1,0x20,6);
  local_90 = VectorFloatToSignedFixed(param_2,0x20,6);
  for (; iVar12 < param_4[5]; iVar12 = iVar12 + 1) {
    (**(code **)(*param_3 + 0x70))(&local_48,param_3,*(undefined4 *)(param_4[1] + iVar12 * 4));
    if ((local_40 == 0) || (local_3c == 0)) {
      local_94 = local_94 + *(int *)(param_4[2] + iVar12 * 4);
    }
    else {
      (**(code **)(*param_3 + 0x40))(aQStack_78,param_3,*(undefined4 *)(param_4[1] + iVar12 * 4));
      iVar3 = QImage::width(aQStack_78);
      iVar4 = QImage::height(aQStack_78);
      iVar5 = QImage::bytesPerLine();
      QImage::QImage(aQStack_68);
      iVar6 = QImage::depth(aQStack_78);
      if (iVar6 == 1) {
        QImage::operator=(aQStack_68,aQStack_78);
      }
      else {
        QImage::QImage(aQStack_58,iVar3,iVar4,1);
        uVar2 = local_4c;
        local_4c = local_5c;
        local_5c = uVar2;
        QImage::~QImage(aQStack_58);
        iVar6 = QImage::bits(aQStack_78);
        iVar8 = QImage::bytesPerLine();
        iVar9 = QImage::bits(aQStack_68);
        iVar10 = 0;
        for (iVar14 = 0; iVar14 < iVar4; iVar14 = iVar14 + 1) {
          pcVar13 = (char *)(iVar6 + iVar10);
          for (uVar11 = 0; (int)uVar11 < iVar3; uVar11 = uVar11 + 1) {
            iVar1 = (int)uVar11 >> 3;
            if ((uVar11 & 7) == 0) {
              *(undefined1 *)(iVar9 + iVar1) = 0;
            }
            if (*pcVar13 != '\0') {
              *(byte *)(iVar9 + iVar1) = (byte)(0x80 >> (uVar11 & 7)) | *(byte *)(iVar9 + iVar1);
            }
            pcVar13 = pcVar13 + 1;
          }
          iVar9 = iVar9 + iVar8;
          iVar10 = iVar10 + iVar5;
        }
      }
      puVar7 = (uchar *)QImage::bits(aQStack_68);
      local_94 = local_94 + *(int *)(*param_4 + iVar12 * 8);
      local_90 = local_90 + *(int *)(*param_4 + iVar12 * 8 + 4);
      fVar15 = (float)VectorSignedToFloat(local_94 + local_48,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(local_90 + local_44,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = QImage::bytesPerLine();
      qt_addBitmapToPath(fVar15 * 0.015625,fVar16 * 0.015625,puVar7,iVar5,iVar3,iVar4,param_5);
      local_94 = *(int *)(param_4[2] + iVar12 * 4) + local_94;
      QImage::~QImage(aQStack_68);
      QImage::~QImage(aQStack_78);
    }
  }
  return;
}
