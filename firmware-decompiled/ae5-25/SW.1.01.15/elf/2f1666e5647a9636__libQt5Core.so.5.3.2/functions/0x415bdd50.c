// 功能：功能未能确认；可见对 QTextCodec::QTextCodec 的调用。
// 名称：FUN_415bdd50
// 地址：0x415bdd50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bdd50(QTextCodec *param_1,undefined4 param_2)

{
  QTextCodec::QTextCodec(param_1);
  *(undefined ***)param_1 = &PTR_LAB_415bda80_1_4178368c;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}
