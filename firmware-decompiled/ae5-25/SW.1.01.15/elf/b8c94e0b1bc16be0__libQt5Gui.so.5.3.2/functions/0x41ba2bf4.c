// 功能：QImageTextureGlyphCache：创建 TextureData。
// 名称：createTextureData
// 地址：0x41ba2bf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageTextureGlyphCache::createTextureData(int, int) */

void __thiscall
QImageTextureGlyphCache::createTextureData(QImageTextureGlyphCache *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *local_24;
  QImage aQStack_20 [12];
  undefined4 local_14;

  switch(*(undefined4 *)(this + 8)) {
  case 1:
    uVar3 = 1;
    break;
  case 2:
    QImage::QImage(aQStack_20,param_1,param_2,3);
    uVar3 = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 100) = local_14;
    local_14 = uVar3;
    QImage::~QImage(aQStack_20);
    QImage::fill((uint)(this + 0x58));
    local_24 = (uint *)FUN_41af5396(0x100,0);
    local_24[1] = 0x100;
    memset((void *)((int)local_24 + local_24[3]),0,0x400);
    if (1 < *local_24) {
      if ((local_24[2] & 0x7fffffff) == 0) {
        local_24 = (uint *)FUN_41af5396(0,2);
      }
      else {
        FUN_41af5430(&local_24,local_24[1],local_24[2] & 0x7fffffff,0);
      }
    }
    uVar1 = local_24[3];
    uVar2 = 0;
    do {
      *(uint *)((int)local_24 + uVar2 * 4 + uVar1) = uVar2 << 8 | uVar2 << 0x10 | uVar2 | 0xff000000
      ;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x100);
    FUN_41af53a2(aQStack_20,&local_24);
    QImage::setColorTable((QImage *)(this + 0x58),aQStack_20);
    FUN_41af537c(aQStack_20);
    FUN_41af537c(&local_24);
    return;
  case 3:
    uVar3 = 4;
    break;
  default:
    uVar3 = 6;
  }
  QImage::QImage(aQStack_20,param_1,param_2,uVar3);
  uVar3 = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 100) = local_14;
  local_14 = uVar3;
  QImage::~QImage(aQStack_20);
  return;
}
