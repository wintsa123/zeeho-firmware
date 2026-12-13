// 功能：功能未能确认；可见对 QTextCodec 的调用。
// 名称：FUN_415bca4e
// 地址：0x415bca4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bca4e(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415bca7a_1_41787d40;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
