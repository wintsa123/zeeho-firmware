// 功能：QDomElement：设置 Attribute。
// 名称：setAttribute
// 地址：0x205c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttribute(QString const&, double) */

void QDomElement::setAttribute(QString *param_1,double param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *local_128;
  undefined4 *local_124;
  char acStack_120 [256];

  if (*(int *)param_1 != 0) {
    local_128 = &QArrayData::shared_null;
    cVar2 = qsnprintf(acStack_120,0x100,"%.16g",param_2);
    if (cVar2 == '\0') {
      QString::setNum(param_2,(char)&local_128,0x67);
    }
    else {
      FUN_00021b42(&local_124,acStack_120);
      puVar1 = local_124;
      local_124 = local_128;
      local_128 = puVar1;
      FUN_00021dbe(&local_124);
    }
    FUN_000204ac(*(undefined4 *)param_1);
    FUN_00021dbe(&local_128);
  }
  return;
}
