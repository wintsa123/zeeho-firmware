// 功能：QWidgetPrivate：设置 WindowModified_helper。
// 名称：setWindowModified_helper
// 地址：0x41883a42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowModified_helper() */

void __thiscall QWidgetPrivate::setWindowModified_helper(QWidgetPrivate *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QWidget *this_00;
  undefined1 auStack_38 [4];
  char local_34 [4];
  undefined *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(QWidget **)(this + 4);
  iVar1 = QWidget::windowHandle(this_00);
  if ((iVar1 != 0) && (piVar2 = (int *)QWindow::handle(), piVar2 != (int *)0x0)) {
    iVar1 = FUN_418739be(this_00,0x29);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,iVar1);
    if (iVar3 == 0) {
      QWidget::windowTitle();
      local_34[0] = '\x03';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_30 = &DAT_4199a4b5;
      iVar3 = QString::indexOf(auStack_38,3,&DAT_4199a4b5,0,1);
      if (iVar3 != -1) {
        iVar1 = 0;
      }
      FUN_4186e0ca(auStack_38);
      if (iVar1 != 0) {
        local_30 = (undefined *)0x28f7;
        local_2c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        local_28 = "void QWidgetPrivate::setWindowModified_helper()";
        local_24 = "default";
        QMessageLogger::warning
                  (local_34,
                   "QWidget::setWindowModified: The window title does not contain a \'[*]\' placeholder"
                  );
      }
      QWidget::windowTitle();
      setWindowTitle_helper((QString *)this);
      FUN_4186e0ca(local_34);
      QWidget::windowIconText();
      setWindowIconText_helper((QString *)this);
      FUN_4186e0ca(local_34);
    }
  }
  return;
}
