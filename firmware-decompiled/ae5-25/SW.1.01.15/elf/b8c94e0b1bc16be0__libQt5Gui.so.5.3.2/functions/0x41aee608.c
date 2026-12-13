// 功能：功能未能确认；可见对 primaryOrientation 的调用。
// 名称：mapBetween
// 地址：0x41aee608
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::mapBetween(Qt::ScreenOrientation, Qt::ScreenOrientation, QRect const&) const */

undefined4 *
QScreen::mapBetween(undefined4 *param_1,QScreen *param_2,int param_3,int param_4,undefined4 *param_5
                   )

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;

  if (param_3 == 0) {
    param_3 = primaryOrientation(param_2);
  }
  if (param_4 == 0) {
    param_4 = primaryOrientation(param_2);
  }
  if (param_3 != param_4) {
    if ((param_3 == 1) || (param_3 == 4)) {
      if (param_4 == 1) goto LAB_41aee62e;
      bVar3 = true;
    }
    else {
      if (param_4 == 1) goto LAB_41aee65c;
      bVar3 = false;
    }
    if ((param_4 == 4) != bVar3) {
LAB_41aee65c:
      uVar1 = *param_5;
      *param_1 = param_5[1];
      param_1[1] = uVar1;
      param_1[2] = param_5[3];
      param_1[3] = param_5[2];
      return param_1;
    }
  }
LAB_41aee62e:
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar4 = param_5[3];
  *param_1 = *param_5;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  return param_1;
}
