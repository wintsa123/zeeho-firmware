// 功能：实现 waitMessageDone：输出日志或调试信息；调用 QFunnyPlayerSession::waitMessageDone、QMessageLogger::debug、s、QMutex::lock、QMutex::unlock，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：waitMessageDone
// 地址：0x1b450
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::waitMessageDone() */

void QFunnyPlayerSession::waitMessageDone(void)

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
  local_34[4] = 'A';
  local_34[5] = '\x04';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "void QFunnyPlayerSession::waitMessageDone()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"D/FPSession %s(%d):wait msg lock","waitMessageDone");
  QMutex::lock();
  local_34[4] = 'C';
  local_34[5] = '\x04';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "qfunnyplayersession.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_28 = "void QFunnyPlayerSession::waitMessageDone()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"D/FPSession %s(%d):wait msg unlock","waitMessageDone");
  QMutex::unlock();
  return;
}
