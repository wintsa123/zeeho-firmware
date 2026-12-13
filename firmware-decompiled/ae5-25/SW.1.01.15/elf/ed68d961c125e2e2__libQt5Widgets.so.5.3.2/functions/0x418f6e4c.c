// 功能：功能未能确认；可见对 QListData::dispose、QWidgetPrivate 的调用。
// 名称：FUN_418f6e4c
// 地址：0x418f6e4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418f6e4c(QWidgetPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_418f6e4c_1_41a2b248;
  FUN_4186e0ca(param_1 + 0x104);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x100));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x100));
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
