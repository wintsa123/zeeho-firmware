// 功能：实现 value：处理相关业务逻辑；调用 QXmlAttributes::value、index、FUN_00029aca、FUN_00021d28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：value
// 地址：0x23998
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::value(QString const&, QString const&) const */

QXmlAttributes * __thiscall
QXmlAttributes::value(QXmlAttributes *this,QString *param_1,QString *param_2)

{
  int iVar1;

  iVar1 = index(param_1,param_2);
  if (iVar1 == -1) {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_00029aca(param_1 + 4,iVar1);
    *(undefined4 *)this = *(undefined4 *)(iVar1 + 0xc);
    FUN_00021d28();
  }
  return this;
}
