// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_0005a258
// 地址：0x5a258
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0005a258(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      DisplayControl::fullScreenChanged(SUB41(param_1,0));
      return;
    case 1:
      DisplayControl::videoBrightnessChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 2:
      DisplayControl::videoContrastChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 3:
      DisplayControl::videoHueChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 4:
      DisplayControl::videoSaturationChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 5:
      DisplayControl::panelBrightnessChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 6:
      DisplayControl::panelContrastChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 7:
      DisplayControl::panelHueChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    case 8:
      DisplayControl::panelSaturationChanged(*(double *)param_4[1]);
      return;
    case 9:
      QMetaObject::activate(param_1,(QMetaObject *)&DisplayControl::staticMetaObject,9,(void **)0x0)
      ;
      return;
    case 10:
      DisplayControl::mainDispModeChanged((DisplayControl *)param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xb:
      DisplayControl::secondDispModeChanged((DisplayControl *)param_1,*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == DisplayControl::fullScreenChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == DisplayControl::videoBrightnessChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == DisplayControl::videoContrastChanged) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == DisplayControl::videoHueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == DisplayControl::videoSaturationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == DisplayControl::panelBrightnessChanged) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if (((code *)*puVar2 == DisplayControl::panelContrastChanged) && (puVar2[1] == 0)) {
      *puVar1 = 6;
    }
    if (((code *)*puVar2 == DisplayControl::panelHueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 7;
    }
    if (((code *)*puVar2 == DisplayControl::panelSaturationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 8;
    }
    if (((code *)*puVar2 == DisplayControl::nativeSizeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 9;
    }
    if (((code *)*puVar2 == DisplayControl::mainDispModeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 10;
    }
    if (((code *)*puVar2 == DisplayControl::secondDispModeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0xb;
    }
  }
  return;
}
