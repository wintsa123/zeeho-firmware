// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：FUN_418ffda8
// 地址：0x418ffda8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_418ffda8(QUrl *param_1)

{
  QUrl::QUrl(param_1);
  *(undefined4 **)(param_1 + 4) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return param_1;
}
