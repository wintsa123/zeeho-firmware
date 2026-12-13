// 功能：功能未能确认；可见对 QTextCodec 的调用。
// 名称：FUN_415bdaa4
// 地址：0x415bdaa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bdaa4(QTextCodec *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_415bda80_1_4178368c;
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bbc(pvVar1);
    operator_delete(pvVar1);
  }
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
