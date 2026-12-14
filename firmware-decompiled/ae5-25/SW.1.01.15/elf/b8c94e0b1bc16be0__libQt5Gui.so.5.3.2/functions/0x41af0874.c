// 功能：实现 fromData：处理相关业务逻辑；调用 QBitmap::fromData、QImage::QImage、QColor::QColor、QColor::rgb、QImage::setColor，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fromData
// 地址：0x41af0874
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::fromData(QSize const&, unsigned char const*, QImage::Format) */

QBitmap * __thiscall QBitmap::fromData(QBitmap *this,int *param_1,void *param_2,undefined4 param_4)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  QImage aQStack_40 [16];
  QColor aQStack_30 [20];

  QImage::QImage(aQStack_40,param_1,param_4);
  QColor::QColor(aQStack_30,0);
  uVar1 = QColor::rgb();
  QImage::setColor(aQStack_40,0,uVar1);
  QColor::QColor(aQStack_30,1);
  uVar1 = QColor::rgb();
  iVar2 = 0;
  QImage::setColor(aQStack_40,1,uVar1);
  iVar3 = *param_1 + 7;
  if (iVar3 < 0) {
    iVar3 = *param_1 + 0xe;
  }
  for (; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    __dest = (void *)QImage::scanLine(aQStack_40,iVar2);
    memcpy(__dest,param_2,iVar3 >> 3);
    param_2 = (void *)((int)param_2 + (iVar3 >> 3));
  }
  fromImage(this,aQStack_40,0);
  QImage::~QImage(aQStack_40);
  return this;
}
