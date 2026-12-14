// 功能：实现 fromImage：处理相关业务逻辑；调用 QBlittablePlatformPixmap::fromImage、QImage::hasAlphaChannel、QImage::devicePixelRatio、QImage::width、QImage::height，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fromImage
// 地址：0x41aff834
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::fromImage(QImage const&, QFlags<Qt::ImageConversionFlag>) */

void __thiscall
QBlittablePlatformPixmap::fromImage
          (QBlittablePlatformPixmap *this,QImage *param_1,undefined4 param_3)

{
  QBlittablePlatformPixmap QVar1;
  undefined4 uVar2;
  QImage *this_00;
  int iVar3;
  int iVar4;
  void *__dest;
  void *__src;
  size_t __n;
  code *pcVar5;
  undefined4 uVar6;
  QImage aQStack_38 [12];
  undefined4 local_2c;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  QVar1 = (QBlittablePlatformPixmap)QImage::hasAlphaChannel(param_1);
  this[0x3c] = QVar1;
  uVar6 = QImage::devicePixelRatio(param_1);
  pcVar5 = *(code **)(*(int *)this + 0xc);
  *(undefined4 *)(this + 0x40) = uVar6;
  uVar6 = QImage::width(param_1);
  uVar2 = QImage::height(param_1);
  (*pcVar5)(this,uVar6,uVar2);
  uVar6 = QImage::format(param_1);
  pcVar5 = *(code **)(*(int *)this + 0x50);
  *(undefined4 *)(this + 0x44) = uVar6;
  this_00 = (QImage *)(*pcVar5)(this);
  QImage::QImage(aQStack_38,param_1);
  iVar3 = QImage::format(aQStack_38);
  iVar4 = QImage::format(this_00);
  if (iVar3 != iVar4) {
    uVar6 = QImage::format(this_00);
    QImage::convertToFormat_helper(aQStack_28,aQStack_38,uVar6,param_3);
    uVar6 = local_1c;
    local_1c = local_2c;
    local_2c = uVar6;
    QImage::~QImage(aQStack_28);
  }
  __dest = (void *)QImage::bits(this_00);
  __src = (void *)QImage::bits(aQStack_38);
  for (iVar3 = 0; iVar4 = QImage::byteCount(aQStack_38), iVar3 < iVar4; iVar3 = iVar3 + iVar4) {
    __n = QImage::bytesPerLine();
    memcpy(__dest,__src,__n);
    iVar4 = QImage::bytesPerLine();
    __dest = (void *)((int)__dest + iVar4);
    iVar4 = QImage::bytesPerLine();
    __src = (void *)((int)__src + iVar4);
    iVar4 = QImage::bytesPerLine();
  }
  QImage::~QImage(aQStack_38);
  return;
}
