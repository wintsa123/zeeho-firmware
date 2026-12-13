// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_41918b20
// 地址：0x41918b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41918b20(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41918b20_1_41a2c60c;
  if (*(int **)(param_1 + 0x14c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x10))();
  }
  FUN_4186e0e4(param_1 + 0x140);
  FUN_4186e0e4(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
