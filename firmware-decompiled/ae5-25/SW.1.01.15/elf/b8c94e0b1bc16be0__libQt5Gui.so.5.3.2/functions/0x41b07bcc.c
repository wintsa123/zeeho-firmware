// 功能：功能未能确认；可见对 QMessageLogger::warning、QIODevice::peek 的调用。
// 名称：FUN_41b07bcc
// 地址：0x41b07bcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b07bcc(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == 0) {
    local_24 = 1;
    uStack_20 = 0x40f;
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpnghandler.cpp";
    local_18 = "static bool QPngHandler::canRead(QIODevice*)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QPngHandler::canRead() called with no device");
    bVar2 = false;
  }
  else {
    QIODevice::peek(CONCAT44(param_1,(QByteArray *)&local_24));
    iVar1 = qstrcmp((QByteArray *)&local_24,&LAB_41bcbec6);
    bVar2 = iVar1 == 0;
    FUN_41adc2cc((QByteArray *)&local_24);
  }
  return bVar2;
}
