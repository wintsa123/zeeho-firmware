// 功能：功能未能确认；可见对 QPixmap::isNull、QPixmap::QPixmap 的调用。
// 名称：FUN_41aff358
// 地址：0x41aff358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41aff358(QPixmap *param_1,QPixmap *param_2)

{
  int iVar1;
  QPixmap aQStack_30 [12];
  int local_24;

  iVar1 = QPixmap::isNull(param_2);
  if (iVar1 == 0) {
    QPixmap::QPixmap(aQStack_30,param_2);
    iVar1 = *(int *)(local_24 + 0x20);
    QPixmap::~QPixmap(aQStack_30);
    if (iVar1 == 0) {
      QPixmap::QPixmap(param_1,param_2);
    }
    else {
      QPixmap::toImage();
      FUN_41aff2ee(param_1,aQStack_30);
      QImage::~QImage((QImage *)aQStack_30);
    }
  }
  else {
    QPixmap::QPixmap(param_1);
  }
  return param_1;
}
