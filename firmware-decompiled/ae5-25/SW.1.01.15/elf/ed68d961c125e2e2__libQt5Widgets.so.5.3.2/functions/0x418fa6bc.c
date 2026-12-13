// 功能：功能未能确认；可见对 QVariantAnimation 的调用。
// 名称：FUN_418fa6bc
// 地址：0x418fa6bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariantAnimation * FUN_418fa6bc(QVariantAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2b284;
  QVariantAnimation::~QVariantAnimation(param_1);
  return param_1;
}
