// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QImage::QImage、QImage::isNull、QImage::depth、QBitmap::fromImage，操作全局量 LAB_41afc21a，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x41afc1bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPixmap&) */

QDataStream * operator>>(QDataStream *param_1,QPixmap *param_2)

{
  int iVar1;
  QImage aQStack_40 [16];
  QPixmap aQStack_30 [24];

  QImage::QImage(aQStack_40);
  operator>>(param_1,aQStack_40);
  iVar1 = QImage::isNull(aQStack_40);
  if (iVar1 == 0) {
    iVar1 = QImage::depth(aQStack_40);
    if (iVar1 == 1) {
      QBitmap::fromImage();
      FUN_41aee0e2(param_2,aQStack_30);
      QBitmap::~QBitmap((QBitmap *)aQStack_30);
      goto LAB_41afc21a;
    }
    QPixmap::fromImage(aQStack_30,aQStack_40,0);
  }
  else {
    QPixmap::QPixmap(aQStack_30);
  }
  FUN_41aee0e2(param_2,aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
LAB_41afc21a:
  QImage::~QImage(aQStack_40);
  return param_1;
}
