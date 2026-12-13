// 功能：功能未能确认；函数体调用了 FUN_418744e2。
// 名称：activePopupWidget
// 地址：0x41870228
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::activePopupWidget() */

undefined4 QApplication::activePopupWidget(void)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = QApplicationPrivate::popupWidgets;
  uVar2 = 0;
  if (QApplicationPrivate::popupWidgets != (int *)0x0) {
    if (*(int *)(*QApplicationPrivate::popupWidgets + 0xc) ==
        *(int *)(*QApplicationPrivate::popupWidgets + 8)) {
      uVar2 = 0;
    }
    else {
      FUN_418744e2(QApplicationPrivate::popupWidgets);
      uVar2 = *(undefined4 *)(*piVar1 + *(int *)(*piVar1 + 0xc) * 4 + 0xc);
    }
  }
  return uVar2;
}
