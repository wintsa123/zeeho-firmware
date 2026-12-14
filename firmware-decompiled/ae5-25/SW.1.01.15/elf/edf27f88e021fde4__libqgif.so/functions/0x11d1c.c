// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGifHandler::canRead、QMessageLogger::warning、QIODevice::peek、strncmp，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011d1c
// 地址：0x11d1c
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

bool FUN_00011d1c(char *param_1)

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
    local_24[4] = 'U';
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qgifhandler.cpp";
    local_18 = "static bool QGifHandler::canRead(QIODevice*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QGifHandler::canRead() called with no device");
  }
  else {
    lVar2 = QIODevice::peek(param_1,6);
    if (lVar2 == 6) {
      iVar1 = strncmp(local_24,"GIF87a",6);
      if (iVar1 == 0) {
        return true;
      }
      iVar1 = strncmp(local_24,"GIF89a",6);
      return iVar1 == 0;
    }
  }
  return false;
}
