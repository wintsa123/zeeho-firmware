// 功能：功能未能确认；可见对 QPixmap、QVariantAnimation 的调用。
// 名称：FUN_41943958
// 地址：0x41943958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariantAnimation * FUN_41943958(QVariantAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2d6f4;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x24));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0xc));
  QVariantAnimation::~QVariantAnimation(param_1);
  return param_1;
}
