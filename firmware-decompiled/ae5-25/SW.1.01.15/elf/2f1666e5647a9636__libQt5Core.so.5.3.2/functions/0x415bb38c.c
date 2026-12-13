// 功能：功能未能确认；可见对 QTextCodec 的调用。
// 名称：FUN_415bb38c
// 地址：0x415bb38c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bb38c(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415bb3e0_1_4178356c;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
