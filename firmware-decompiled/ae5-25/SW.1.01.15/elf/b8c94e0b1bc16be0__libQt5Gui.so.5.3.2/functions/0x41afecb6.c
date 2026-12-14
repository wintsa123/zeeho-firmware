// 功能：实现 resize：处理相关业务逻辑；调用 QRasterPlatformPixmap::resize、FUN_41aff934、QImage::QImage、QImage::~QImage、QImage::depth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：resize
// 地址：0x41afecb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::resize(int, int) */

void QRasterPlatformPixmap::resize(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  undefined4 in_r2;
  undefined1 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  QImage *this;
  int iStack_28;
  int iStack_24;
  undefined4 local_1c;

  iStack_28 = param_1;
  iStack_24 = param_2;
  local_1c = in_r3;
  if (*(int *)(param_1 + 0x1c) != 1) {
    FUN_41aff934();
  }
  QImage::QImage((QImage *)&iStack_28,param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  this = (QImage *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x40) = local_1c;
  local_1c = uVar4;
  QImage::~QImage((QImage *)&iStack_28);
  *(int *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = in_r2;
  uVar4 = QImage::depth(this);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if (*(int *)(param_1 + 4) < 1) {
    uVar3 = 1;
  }
  else if (*(int *)(param_1 + 8) < 1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x10) = uVar3;
  if ((*(int *)(param_1 + 0x1c) == 1) && (iVar1 = QImage::isNull(this), iVar1 == 0)) {
    QImage::setColorCount(this,2);
    QColor::QColor((QColor *)&iStack_28,0);
    uVar2 = QColor::rgba();
    QImage::setColor(this,0,uVar2);
    QColor::QColor((QColor *)&iStack_28,1);
    uVar2 = QColor::rgba();
    QImage::setColor(this,1,uVar2);
  }
  QImage::cacheKey(this);
  QPlatformPixmap::setSerialNumber((QPlatformPixmap *)param_1,extraout_r1);
  return;
}
