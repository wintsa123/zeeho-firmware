// 功能：功能未能确认；可见对 QHashData::free_helper、QObjectPrivate 的调用。
// 名称：FUN_418c024c
// 地址：0x418c024c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_418c024c(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined **)param_1 = &DAT_41a27dcc;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x50) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x50));
  }
  FUN_4186e0e4(param_1 + 0x44);
  FUN_418c0236(param_1 + 0x40);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
