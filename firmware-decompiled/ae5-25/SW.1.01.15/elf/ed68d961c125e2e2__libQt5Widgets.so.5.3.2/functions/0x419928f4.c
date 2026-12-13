// 功能：功能未能确认；可见对 QImage 的调用。
// 名称：FUN_419928f4
// 地址：0x419928f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419928f4(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_419926fc_1_41a30850;
  QImage::~QImage((QImage *)(param_1 + 0xe));
  QImage::~QImage((QImage *)(param_1 + 10));
  QImage::~QImage((QImage *)(param_1 + 6));
  FUN_41898638(param_1);
  return param_1;
}
