// 功能：功能未能确认；可见触发 Qt 信号分发的操作。
// 名称：FUN_41bc1400
// 地址：0x41bc1400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc1400(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_10;
  undefined4 uStack_c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformColorDialogHelper::staticMetaObject,0,&pvStack_10)
      ;
      return;
    }
    if (param_3 == 1) {
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QPlatformColorDialogHelper::staticMetaObject,1,&pvStack_10)
      ;
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QPlatformColorDialogHelper::currentColorChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QPlatformColorDialogHelper::colorSelected) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
