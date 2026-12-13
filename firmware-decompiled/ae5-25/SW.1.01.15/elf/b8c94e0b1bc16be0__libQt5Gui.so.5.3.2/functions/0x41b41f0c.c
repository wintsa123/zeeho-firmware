// 功能：功能未能确认；可见对 QTextFormat::brushProperty 的调用。
// 名称：FUN_41b41f0c
// 地址：0x41b41f0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFormat * FUN_41b41f0c(QTextFormat *param_1,int param_2)

{
  QTextFormat::brushProperty(param_1,param_2);
  return param_1;
}
