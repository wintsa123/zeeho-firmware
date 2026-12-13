// 功能：功能未能确认；可见对 QTextCodec::QTextCodec 的调用。
// 名称：FUN_415bf99c
// 地址：0x415bf99c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bf99c(QTextCodec *param_1)

{
  undefined4 uVar1;

  QTextCodec::QTextCodec(param_1);
  *(undefined ***)param_1 = &PTR_FUN_415bf9fc_1_417862a4;
  uVar1 = FUN_415bf1c6(0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
