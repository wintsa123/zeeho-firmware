// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate 的调用。
// 名称：FUN_4197563c
// 地址：0x4197563c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4197563c(QObjectPrivate *param_1,undefined4 param_2)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined **)param_1 = &DAT_41a28118;
  return param_1;
}
