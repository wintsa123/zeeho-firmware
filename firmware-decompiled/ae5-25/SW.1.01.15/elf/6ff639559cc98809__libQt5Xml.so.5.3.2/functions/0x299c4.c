// 功能：功能未能确认；可见对 QXmlLocator 的调用。
// 名称：FUN_000299c4
// 地址：0x299c4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QXmlLocator * FUN_000299c4(QXmlLocator *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000299c4_1_0003ca74;
  QXmlLocator::~QXmlLocator(param_1);
  return param_1;
}
