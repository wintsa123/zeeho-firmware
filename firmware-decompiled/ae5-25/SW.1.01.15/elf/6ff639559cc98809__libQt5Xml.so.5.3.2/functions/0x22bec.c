// 功能：实现 errorString：输出日志或调试信息；调用 QXmlDefaultHandler::errorString、FUN_00021b42，使用字符串 "error triggered by consumer"，返回处理结果。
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
