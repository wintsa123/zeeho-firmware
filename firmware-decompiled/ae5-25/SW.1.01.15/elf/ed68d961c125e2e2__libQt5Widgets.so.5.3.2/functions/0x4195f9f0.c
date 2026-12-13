// 功能：功能未能确认；可见对 QTransform::QTransform 的调用。
// 名称：FUN_4195f9f0
// 地址：0x4195f9f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_4195f9f0(QTransform *param_1)

{
  QTransform::QTransform(param_1);
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 **)(param_1 + 0x3c) = &QListData::shared_null;
  param_1[0x40] = (QTransform)0x1;
  return param_1;
}
