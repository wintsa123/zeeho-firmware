// 功能：QFunnyPlayerSessionPrivate：打开 VideoThumbnail。
// 名称：openVideoThumbnail
// 地址：0x1a178
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::openVideoThumbnail(QString) */

void QFunnyPlayerSessionPrivate::openVideoThumbnail(int param_1)

{
  char local_54 [8];
  char *pcStack_4c;
  char *local_48;
  char *pcStack_44;
  char local_40 [8];
  char *local_38;
  char *local_34;
  char *local_30;

  local_38 = "qfunnyplayersession.cpp";
  local_40[0] = '\x01';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = 'Z';
  local_40[5] = '\x02';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_34 = "void QFunnyPlayerSessionPrivate::openVideoThumbnail(QString)";
  local_30 = "default";
  QMessageLogger::debug(local_54 + 0x14,"V/FPSession %s(%d) called","openVideoThumbnail");
  QString::toStdString_abi_cxx11_();
  if (*(char *)(param_1 + 0x14) != '\0') {
    local_54[0] = '\x01';
    local_54[1] = '\0';
    local_54[2] = '\0';
    local_54[3] = '\0';
    local_54[4] = 'c';
    local_54[5] = '\x02';
    local_54[6] = '\0';
    local_54[7] = '\0';
    pcStack_4c = "qfunnyplayersession.cpp";
    local_48 = "void QFunnyPlayerSessionPrivate::openVideoThumbnail(QString)";
    pcStack_44 = "default";
    QMessageLogger::debug(local_54,"D/FPSession %s(%d):stop process is doing","openVideoThumbnail");
  }
  std::__cxx11::string::_M_dispose();
  return;
}
