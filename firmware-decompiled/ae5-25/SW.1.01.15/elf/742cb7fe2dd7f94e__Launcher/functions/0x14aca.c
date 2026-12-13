// 功能：功能未能确认；可见对 QByteArray::QByteArray、QTextCodec::codecForName 的调用。
// 名称：codecForName
// 地址：0x14aca
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForName(char const*) */

undefined4 QTextCodec::codecForName(char *param_1)

{
  undefined4 uVar1;
  QByteArray aQStack_14 [8];

  QByteArray::QByteArray(aQStack_14,param_1,-1);
  uVar1 = QTextCodec::codecForName(aQStack_14);
  QByteArray::~QByteArray(aQStack_14);
  return uVar1;
}
