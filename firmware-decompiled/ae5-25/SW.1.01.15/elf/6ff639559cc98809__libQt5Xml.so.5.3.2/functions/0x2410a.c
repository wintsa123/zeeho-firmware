// 功能：QXmlNamespaceSupport：设置 Prefix。
// 名称：setPrefix
// 地址：0x2410a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::setPrefix(QString const&, QString const&) */

void QXmlNamespaceSupport::setPrefix(QString *param_1,QString *param_2)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  QString *pQStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)param_1;
  pQStack_1c = param_2;
  if (*(undefined4 **)param_2 == &QArrayData::shared_null) {
    local_18 = in_r2;
    uStack_14 = in_r3;
    FUN_00021b1a(&local_18,&DAT_0002b307,in_r2,&QArrayData::shared_null,param_1);
    FUN_00021b64(&pQStack_1c,local_18,uStack_14);
    FUN_0002a1d0(iVar1 + 4,&pQStack_1c);
    FUN_00021dbe(&pQStack_1c);
  }
  else {
    FUN_0002a1d0(iVar1 + 4);
  }
  return;
}
