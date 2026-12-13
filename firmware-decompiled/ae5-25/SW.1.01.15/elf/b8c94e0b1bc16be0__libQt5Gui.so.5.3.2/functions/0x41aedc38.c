// 功能：功能未能确认；可见对 QMatrix::QMatrix 的调用。
// 名称：FUN_41aedc38
// 地址：0x41aedc38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QMatrix * FUN_41aedc38(QMatrix *param_1,QMatrix *param_2)

{
  if (param_2 == (QMatrix *)0x0) {
    QMatrix::QMatrix(param_1);
  }
  else {
    QMatrix::QMatrix(param_1,param_2);
  }
  return param_1;
}
