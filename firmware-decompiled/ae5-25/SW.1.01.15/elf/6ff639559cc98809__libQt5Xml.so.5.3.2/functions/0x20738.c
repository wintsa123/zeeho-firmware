// 功能：QDomElement：设置 AttributeNS。
// 名称：setAttributeNS
// 地址：0x20738
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttributeNS(QString, QString const&, unsigned long long) */

void QDomElement::setAttributeNS
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *local_1c [2];

  if (*param_1 != 0) {
    local_1c[0] = &QArrayData::shared_null;
    uVar1 = 10;
    QString::setNum(CONCAT44(param_2,local_1c),param_5);
    FUN_0002064c(*param_1,param_2,param_3,local_1c,uVar1);
    FUN_00021dbe(local_1c);
  }
  return;
}
