// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qHasPixmapTexture、QBrush::textureImage、QImage::depth、QImage::~QImage、QBrush::texture，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b886a4
// 地址：0x41b886a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b886a4(QBrush *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QPixmap aQStack_28 [24];

  iVar3 = *(int *)(*(int *)param_1 + 4);
  iVar1 = qHasPixmapTexture(param_1);
  if (iVar1 == 0) {
    QBrush::textureImage();
    iVar1 = QImage::depth((QImage *)aQStack_28);
    uVar2 = (uint)(iVar1 == 1);
    QImage::~QImage((QImage *)aQStack_28);
  }
  else {
    QBrush::texture();
    uVar2 = QPixmap::isQBitmap(aQStack_28);
    QPixmap::~QPixmap(aQStack_28);
  }
  if (iVar3 - 2U < 0xd) {
    uVar2 = 1;
  }
  else if (iVar3 != 0x18) {
    uVar2 = 0;
  }
  return uVar2;
}
