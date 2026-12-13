// 功能：将调用转交给 QComboBox::setCurrentIndex。
// 名称：FUN_41950b74
// 地址：0x41950b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950b74(QComboBox *param_1,int param_2)

{
  QComboBox::setCurrentIndex(param_1,param_2);
  return;
}
