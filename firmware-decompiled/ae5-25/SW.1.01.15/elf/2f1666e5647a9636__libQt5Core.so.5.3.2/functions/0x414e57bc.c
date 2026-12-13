// 功能：功能未能确认；可见对 QLocale::QLocale、QCollatorPrivate::cleanup 的调用。
// 名称：FUN_414e57bc
// 地址：0x414e57bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e57bc(undefined4 *param_1)

{
  *param_1 = 1;
  QLocale::QLocale((QLocale *)(param_1 + 1));
  param_1[2] = 0;
  QCollatorPrivate::cleanup();
  return param_1;
}
