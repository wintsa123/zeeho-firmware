// 功能：QImageTextureGlyphCache：调整大小 TextureData。
// 名称：resizeTextureData
// 地址：0x41ba2bc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageTextureGlyphCache::resizeTextureData(int, int) */

void __thiscall
QImageTextureGlyphCache::resizeTextureData(QImageTextureGlyphCache *this,int param_1,int param_2)

{
  undefined4 uVar1;
  QRect aQStack_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int local_14;

  local_18 = param_1 + -1;
  local_14 = param_2 + -1;
  local_20 = 0;
  uStack_1c = 0;
  QImage::copy(aQStack_30);
  uVar1 = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 100) = local_24;
  local_24 = uVar1;
  QImage::~QImage((QImage *)aQStack_30);
  return;
}
