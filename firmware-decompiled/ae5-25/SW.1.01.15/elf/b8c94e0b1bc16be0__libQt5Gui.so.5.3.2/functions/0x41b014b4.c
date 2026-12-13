// 功能：功能未能确认；可见对 QPixmap::QPixmap、QPixmap::size 的调用。
// 名称：pixmap
// 地址：0x41b014b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::pixmap(QWindow*, QSize const&, QIcon::Mode, QIcon::State) const */

QPixmap * QIcon::pixmap(QPixmap *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  undefined1 auStack_50 [8];
  QPixmap aQStack_48 [28];

  if (*param_2 == 0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    fVar4 = (float)FUN_41affe4c(param_3);
    if (1.0 < fVar4) {
      piVar1 = *(int **)*param_2;
      pcVar3 = *(code **)(*piVar1 + 0x10);
      FUN_41b01cdc(auStack_50,param_4);
      (*pcVar3)(aQStack_48,piVar1,auStack_50,param_5,param_6);
      iVar2 = *param_2;
      QPixmap::size();
      fVar4 = (float)FUN_41afffe4(fVar4,iVar2,param_4,auStack_50);
      QPixmap::setDevicePixelRatio(aQStack_48,fVar4);
      QPixmap::QPixmap(param_1,aQStack_48);
      QPixmap::~QPixmap(aQStack_48);
    }
    else {
      piVar1 = *(int **)*param_2;
      (**(code **)(*piVar1 + 0x10))(param_1,piVar1,param_4,param_5,param_6);
    }
  }
  return param_1;
}
