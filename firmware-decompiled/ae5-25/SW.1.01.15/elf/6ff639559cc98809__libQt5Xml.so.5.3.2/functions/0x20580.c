// 功能：QDomElement：设置 Attribute。
// 名称：setAttribute
// 地址：0x20580
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttribute(QString const&, float) */

void __thiscall QDomElement::setAttribute(QDomElement *this,QString *param_1,float param_2)

{
  undefined4 *local_14;

  if (*(int *)this != 0) {
    local_14 = &QArrayData::shared_null;
    QString::setNum((double)param_2,(char)&local_14,0x67);
    FUN_000204ac(*(undefined4 *)this,param_1,&local_14);
    FUN_00021dbe(&local_14);
  }
  return;
}
