// 功能：功能未能确认；可见对 QMessageLogger::warning、QIODevice::peek 的调用。
// 名称：FUN_41b04798
// 地址：0x41b04798
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b04798(char *param_1)

{
  int iVar1;
  longlong lVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (char *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x1a;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qbmphandler.cpp";
    local_18 = "static bool QBmpHandler::canRead(QIODevice*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QBmpHandler::canRead() called with 0 pointer");
  }
  else {
    lVar2 = QIODevice::peek(param_1,2);
    if (lVar2 == 2) {
      iVar1 = strncmp(local_24,"BM",2);
      return iVar1 == 0;
    }
  }
  return false;
}
