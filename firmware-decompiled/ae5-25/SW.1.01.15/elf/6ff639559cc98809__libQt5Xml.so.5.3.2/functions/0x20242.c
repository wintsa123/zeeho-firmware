// 功能：实现 attribute：处理相关业务逻辑；调用 QDomElement::attribute、FUN_00021d28、FUN_00020220，根据条件分支处理，返回处理结果。
// 名称：attribute
// 地址：0x20242
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::attribute(QString const&, QString const&) const */

QString * QDomElement::attribute(QString *param_1,QString *param_2)

{
  undefined4 *in_r3;

  if (*(int *)param_2 == 0) {
    *(undefined4 *)param_1 = *in_r3;
    FUN_00021d28();
  }
  else {
    FUN_00020220();
  }
  return param_1;
}
