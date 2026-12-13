// 功能：QFunnyPlayerSession：启用 MessageWait。
// 名称：enableMessageWait
// 地址：0x1b3d0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::enableMessageWait() */

void QFunnyPlayerSession::enableMessageWait(void)

{
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_2c = "qfunnyplayersession.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = '9';
  local_34[5] = '\x04';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "void QFunnyPlayerSession::enableMessageWait()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"D/FPSession %s(%d):start","enableMessageWait");
  QMutex::lock();
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = ';';
  local_34[5] = '\x04';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "qfunnyplayersession.cpp";
  local_28 = "void QFunnyPlayerSession::enableMessageWait()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"D/FPSession %s(%d):end","enableMessageWait");
  return;
}
