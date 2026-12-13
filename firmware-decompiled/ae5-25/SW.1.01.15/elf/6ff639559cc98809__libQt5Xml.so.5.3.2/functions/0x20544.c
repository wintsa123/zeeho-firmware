// 功能：QDomElement：设置 Attribute。
// 名称：setAttribute
// 地址：0x20544
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttribute(QString const&, unsigned long long) */

void __thiscall QDomElement::setAttribute(QDomElement *this,QString *param_1,ulonglong param_2)

{
  undefined1 local_14 [4];

  if (*(int *)this != 0) {
    QString::setNum(CONCAT44(10,local_14),(int)param_2);
    FUN_000204ac(*(undefined4 *)this,param_1,local_14);
    FUN_00021dbe(local_14);
  }
  return;
}
