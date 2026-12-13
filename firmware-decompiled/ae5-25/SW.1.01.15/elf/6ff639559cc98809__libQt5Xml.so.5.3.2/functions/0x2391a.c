// 功能：功能未能确认；可见对 index 的调用。
// 名称：value
// 地址：0x2391a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::value(QString const&) const */

QXmlAttributes * __thiscall QXmlAttributes::value(QXmlAttributes *this,QString *param_1)

{
  int iVar1;

  iVar1 = index(param_1);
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
