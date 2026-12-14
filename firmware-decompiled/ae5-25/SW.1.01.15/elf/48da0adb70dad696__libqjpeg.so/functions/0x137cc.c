// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QJpegHandler::canRead、QMessageLogger::warning、QIODevice::peek，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000137cc
// 地址：0x137cc
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

bool FUN_000137cc(char *param_1)

{
  longlong lVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (char *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x7c;
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qjpeghandler.cpp";
    local_18 = "static bool QJpegHandler::canRead(QIODevice*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QJpegHandler::canRead() called with no device");
  }
  else {
    lVar1 = QIODevice::peek(param_1,2);
    if ((lVar1 == 2) && (local_24[0] == -1)) {
      return local_24[1] == -0x28;
    }
  }
  return false;
}
