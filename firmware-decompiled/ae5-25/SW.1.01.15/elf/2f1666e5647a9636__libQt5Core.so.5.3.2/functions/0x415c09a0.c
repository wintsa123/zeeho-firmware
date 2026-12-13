// 功能：功能未能确认；可见对 QTextCodec 的调用。
// 名称：FUN_415c09a0
// 地址：0x415c09a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415c09a0(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_415c09ca_1_4178634c;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
