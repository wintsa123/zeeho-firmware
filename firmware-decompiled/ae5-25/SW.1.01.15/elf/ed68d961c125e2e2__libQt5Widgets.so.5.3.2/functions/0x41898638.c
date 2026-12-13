// 功能：功能未能确认；可见对 QAbstractAnimation 的调用。
// 名称：FUN_41898638
// 地址：0x41898638
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractAnimation * FUN_41898638(QAbstractAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419926ba_1_41a308d8;
  QAbstractAnimation::~QAbstractAnimation(param_1);
  return param_1;
}
