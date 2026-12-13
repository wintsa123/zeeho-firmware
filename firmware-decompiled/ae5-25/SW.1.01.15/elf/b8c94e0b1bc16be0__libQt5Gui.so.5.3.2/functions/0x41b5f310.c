// 功能：QBrush：设置 TextureImage。
// 名称：setTextureImage
// 地址：0x41b5f310
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::setTextureImage(QImage const&) */

void QBrush::setTextureImage(QImage *param_1)

{
  int iVar1;
  QImage *in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = QImage::isNull(in_r1);
  if (iVar1 == 0) {
    detach(param_1,0x18);
    FUN_41b5fa2a(*(undefined4 *)param_1);
    return;
  }
  detach(param_1,0,extraout_r2,in_r3);
  return;
}
