// 功能：功能未能确认；可见对 QWidgetPrivate 的调用。
// 名称：FUN_418c83c4
// 地址：0x418c83c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c83c4(QWidgetPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_418c83c4_1_41a292cc;
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x128));
  if (iVar1 == 0) {
    FUN_418c83aa(*(undefined4 *)(param_1 + 0x128));
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
