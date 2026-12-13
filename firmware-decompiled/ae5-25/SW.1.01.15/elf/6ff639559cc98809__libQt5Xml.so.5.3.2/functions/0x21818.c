// 功能：功能未能确认；可见对 toString、QString::toUtf8_helper 的调用。
// 名称：toByteArray
// 地址：0x21818
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::toByteArray(int) const */

int QDomDocument::toByteArray(int param_1)

{
  undefined1 auStack_14 [8];

  toString((int)auStack_14);
  QString::toUtf8_helper((QString *)param_1);
  FUN_00021dbe(auStack_14);
  return param_1;
}
