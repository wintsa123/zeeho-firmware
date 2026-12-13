// 功能：功能未能确认；可见对 QXmlParseException::message、QXmlParseException::lineNumber 的调用。
// 名称：FUN_00021838
// 地址：0x21838
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021838(QXmlParseException *param_1,QXmlParseException *param_2)

{
  undefined4 uVar1;
  QXmlParseException *pQVar2;
  QXmlParseException *local_14;

  local_14 = param_2;
  QXmlParseException::message();
  pQVar2 = *(QXmlParseException **)(param_1 + 0x1c);
  *(QXmlParseException **)(param_1 + 0x1c) = local_14;
  local_14 = pQVar2;
  FUN_00021dbe(&local_14);
  uVar1 = QXmlParseException::lineNumber(param_2);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = QXmlParseException::columnNumber(param_2);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  QXmlDefaultHandler::fatalError(param_1);
  return;
}
