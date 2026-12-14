// 功能：实现 availableGeometry：处理相关业务逻辑；调用 QDesktopWidget::availableGeometry、QGuiApplication::screens、QScreen::availableGeometry、FUN_418928f6，操作全局量 LAB_418922fe、LAB_41892318，根据条件分支处理，读写参数对象字段。
// 名称：availableGeometry
// 地址：0x418922d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::availableGeometry(int) const */

int QDesktopWidget::availableGeometry(int param_1)

{
  int in_r1;
  int in_r2;
  int local_14;

  local_14 = in_r1;
  QGuiApplication::screens();
  if (in_r2 == -1) {
    in_r2 = 0;
LAB_418922fe:
    if (in_r2 < *(int *)(local_14 + 0xc) - *(int *)(local_14 + 8)) {
      QScreen::availableGeometry();
      goto LAB_41892318;
    }
  }
  else if (-1 < in_r2) goto LAB_418922fe;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
LAB_41892318:
  FUN_418928f6(&local_14);
  return param_1;
}
