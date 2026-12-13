// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QIcon::QIcon 的调用。
// 名称：FUN_418ba68e
// 地址：0x418ba68e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_418ba68e(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined **)param_1 = &DAT_41a2733c;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  QIcon::QIcon((QIcon *)(param_1 + 0x7c));
  *(undefined4 *)(param_1 + 0x80) = 0x1e;
  *(undefined4 **)(param_1 + 0x84) = &QHashData::shared_null;
  param_1[0x88] = (QObjectPrivate)0x0;
  *(undefined **)param_1 = &DAT_41a2799c;
  *(undefined4 **)(param_1 + 0x8c) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x90) = 0;
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  return param_1;
}
