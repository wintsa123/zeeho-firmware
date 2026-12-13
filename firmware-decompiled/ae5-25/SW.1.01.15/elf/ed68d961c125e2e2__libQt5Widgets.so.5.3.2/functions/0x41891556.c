// 功能：功能未能确认；可见对 qt_widget_private、QWidgetPrivate::stealKeyboardGrab 的调用。
// 名称：FUN_41891556
// 地址：0x41891556
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41891556(QWidget *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;

  bVar1 = (bool)qt_widget_private(param_1);
  iVar2 = QWidgetPrivate::stealKeyboardGrab(bVar1);
  DAT_41a3a594 = (undefined1)iVar2;
  if (iVar2 != 0) {
    bVar1 = (bool)qt_widget_private(param_1);
    uVar3 = QWidgetPrivate::stealMouseGrab(bVar1);
    DAT_41a3a594 = (undefined1)uVar3;
    if ((int)uVar3 == 0) {
      FUN_4189152e(param_1,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,param_4);
      return;
    }
  }
  return;
}
