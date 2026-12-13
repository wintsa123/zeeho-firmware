// 功能：功能未能确认；函数体调用了 FUN_00021b42。
// 名称：errorString
// 地址：0x22bec
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlDefaultHandler::errorString() const */

QXmlDefaultHandler * __thiscall QXmlDefaultHandler::errorString(QXmlDefaultHandler *this)

{
  FUN_00021b42(this,"error triggered by consumer",0xffffffff);
  return this;
}
