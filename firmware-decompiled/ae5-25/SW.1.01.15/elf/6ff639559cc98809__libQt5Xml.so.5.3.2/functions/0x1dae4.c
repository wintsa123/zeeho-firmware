// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：attributeNS
// 地址：0x1dae4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::attributeNS(QString, QString const&, QString const&) const */

undefined4 *
QDomElement::attributeNS
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5)

{
  if (*param_2 == 0) {
    *param_1 = *param_5;
    FUN_00021d28();
  }
  else {
    FUN_0001dac0();
  }
  return param_1;
}
