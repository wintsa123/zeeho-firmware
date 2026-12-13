// 功能：SpBackgroundImage：设置 Lut8Pixmap。
// 名称：setLut8Pixmap
// 地址：0x41fe8a84
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::setLut8Pixmap(unsigned int*, unsigned char*) */

void SpBackgroundImage::setLut8Pixmap(uint *param_1,uchar *param_2)

{
  uint uVar1;
  QVector<unsigned_int> aQStack_2c [4];
  QPixmap aQStack_28 [12];
  uint local_1c;
  int local_14;

  packPixmap((uint *)aQStack_28,param_2);
  uVar1 = param_1[9];
  param_1[9] = local_1c;
  local_1c = uVar1;
  if (local_14 == 3) {
    param_1[0xb] = 3;
    QPixmap::colorTable();
    QPixmap::setColorTable(param_1 + 6,aQStack_2c);
    QVector<unsigned_int>::~QVector(aQStack_2c);
  }
  QPixmap::~QPixmap(aQStack_28);
  return;
}
