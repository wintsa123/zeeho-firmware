// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段。
// 名称：FUN_0001c380
// 地址：0x1c380
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c380(int param_1,QTextStream *param_2)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,'&');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,(QString *)(param_1 + 0x1c));
  QTextStream::operator<<(pQVar1,';');
  return;
}
