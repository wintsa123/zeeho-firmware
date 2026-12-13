// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_418cda0c
// 地址：0x418cda0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418cda0c(undefined4 *param_1,undefined4 param_2,QVariant *param_3)

{
  param_1[1] = 0x80c1;
  param_1[2] = param_2;
  param_1[3] = 0xffffffff;
  *param_1 = &PTR_FUN_418c0cc0_1_41a28f78;
  QVariant::QVariant((QVariant *)(param_1 + 4),param_3);
  param_1[1] = 0x800e;
  return param_1;
}
