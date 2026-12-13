// 功能：功能未能确认；可见对 QTextCodec 的调用。
// 名称：FUN_415bcd40
// 地址：0x415bcd40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bcd40(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415bcdc0_1_417835b4;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
