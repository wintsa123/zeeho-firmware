// 功能：功能未能确认；可见对 QTextCodec::QTextCodec 的调用。
// 名称：FUN_415be718
// 地址：0x415be718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415be718(QTextCodec *param_1)

{
  QTextCodec::QTextCodec(param_1);
  *(undefined ***)param_1 = &PTR_LAB_415beafc_1_417858e8;
  return param_1;
}
