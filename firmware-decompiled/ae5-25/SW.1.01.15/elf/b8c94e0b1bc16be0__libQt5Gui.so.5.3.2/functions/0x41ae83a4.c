// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_41ae83a4
// 地址：0x41ae83a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41ae83a4(QImage *param_1,int param_2)

{
  int iVar1;
  QImage *pQVar2;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  iVar1 = QVariant::userType();
  if (iVar1 == 0x46) {
    pQVar2 = (QImage *)QVariant::constData();
    QImage::QImage(param_1,pQVar2);
  }
  else {
    QImage::QImage(aQStack_28);
    iVar1 = QVariant::convert(param_2,(void *)0x46);
    if (iVar1 == 0) {
      QImage::QImage(param_1);
    }
    else {
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(undefined ***)param_1 = &PTR__QImage_41bf1754;
      *(undefined4 *)(param_1 + 0xc) = local_1c;
      local_1c = 0;
    }
    QImage::~QImage(aQStack_28);
  }
  return param_1;
}
