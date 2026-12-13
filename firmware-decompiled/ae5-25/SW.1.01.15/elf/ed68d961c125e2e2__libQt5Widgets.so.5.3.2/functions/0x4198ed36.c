// 功能：功能未能确认；可见对 Key、QObjectPrivate 的调用。
// 名称：FUN_4198ed36
// 地址：0x4198ed36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate *
FUN_4198ed36(QObjectPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined **)param_1 = &DAT_41a2fc80;
  FUN_4198ed1c(param_1,2,param_3,&DAT_41a2fc80,param_4);
  QPixmapCache::Key::~Key((Key *)(param_1 + 0x50));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
