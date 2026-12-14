// 功能：实现 fromImageInPlace：处理相关业务逻辑；调用 QPixmap::fromImageInPlace、QImage::isNull、QPixmap、QImage::format、QImage::colorTable，根据条件分支处理，返回处理结果。
// 名称：fromImageInPlace
// 地址：0x41afbdcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::fromImageInPlace(QImage&, QFlags<Qt::ImageConversionFlag>) */

QPixmap * __thiscall QPixmap::fromImageInPlace(QPixmap *this,QImage *param_1,undefined4 param_3)

{
  int iVar1;
  QPlatformPixmap *pQVar2;
  undefined1 auStack_34 [4];
  QPixmap aQStack_30 [20];
  undefined4 local_1c;

  iVar1 = QImage::isNull(param_1);
  if (iVar1 == 0) {
    pQVar2 = (QPlatformPixmap *)
             (**(code **)(*QGuiApplicationPrivate::platform_integration + 0xc))
                       (QGuiApplicationPrivate::platform_integration,0);
    (**(code **)(*(int *)pQVar2 + 0x14))(pQVar2,param_1,param_3);
    QPixmap(aQStack_30,pQVar2);
    local_1c = QImage::format(param_1);
    iVar1 = QImage::format(param_1);
    if (iVar1 == 3) {
      QImage::colorTable();
      setColorTable(aQStack_30,auStack_34);
      FUN_41af537c(auStack_34);
    }
    QPixmap(this,aQStack_30);
    ~QPixmap(aQStack_30);
    FUN_41afc398(0);
  }
  else {
    QPixmap(this);
  }
  return this;
}
