// 功能：QVariantPrivate：注册 Handler。
// 名称：registerHandler
// 地址：0x415b2060
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantPrivate::registerHandler(int, QVariant::Handler const*) */

void QVariantPrivate::registerHandler(int param_1,Handler *param_2)

{
  (&DAT_4178d124)[param_1] = param_2;
  return;
}
