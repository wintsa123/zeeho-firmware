// 功能：实现 qt_fontHasNarrowOutlines：检查条件或比较数据并返回判断结果；调用 QRawFont::QRawFont、QRawFont::setPixelSize、QRawFont::isValid、QString::fromLatin1_helper、QRawFont::glyphIndexesForString，根据条件分支处理，返回处理结果。
// 名称：qt_fontHasNarrowOutlines
// 地址：0x41b50d60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_fontHasNarrowOutlines(QRawFont const&) */

undefined4 qt_fontHasNarrowOutlines(QRawFont *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QRawFont aQStack_5c [4];
  QArrayData *local_58;
  QImage aQStack_54 [16];
  QArrayData *local_44 [12];

  QRawFont::QRawFont(aQStack_5c,param_1);
  QRawFont::setPixelSize(aQStack_5c,54.0);
  iVar1 = QRawFont::isValid(aQStack_5c);
  uVar2 = 0;
  if (iVar1 != 0) {
    local_44[0] = (QArrayData *)QString::fromLatin1_helper("O",1);
    QRawFont::glyphIndexesForString((QString *)&local_58);
    iVar1 = FUN_41ad6ab4(local_44[0]);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_44[0],2,4);
    }
    if (*(int *)(local_58 + 4) < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(local_58 + *(int *)(local_58 + 0xc));
      QTransform::QTransform((QTransform *)local_44);
      QRawFont::alphaMapForGlyph((QRawFont *)aQStack_54,aQStack_5c,uVar2,0,(QTransform *)local_44);
      iVar1 = QImage::isNull(aQStack_54);
      if (iVar1 == 0) {
        uVar2 = FUN_41b5096c(aQStack_54);
      }
      else {
        uVar2 = 0;
      }
      QImage::~QImage(aQStack_54);
    }
    iVar1 = FUN_41ad6ab4(local_58);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_58,4,4);
    }
  }
  QRawFont::~QRawFont(aQStack_5c);
  return uVar2;
}
