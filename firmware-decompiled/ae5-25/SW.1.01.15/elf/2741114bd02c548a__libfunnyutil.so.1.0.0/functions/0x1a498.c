// 功能：功能未能确认；可见对 QMessageLogger::debug、QMutex::lock 的调用。
// 名称：listLock
// 地址：0x1a498
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::listLock(int) */

void __thiscall QFunnyPlayerSessionPrivate::listLock(QFunnyPlayerSessionPrivate *this,int param_1)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x16;
  local_1c[5] = '\x02';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "qfunnyplayersession.cpp";
  local_10 = "void QFunnyPlayerSessionPrivate::listLock(int)";
  local_c = "default";
  QMessageLogger::debug(local_1c,"D/FPSession %s(%d):list lock!(%d)","listLock",0x2ea,param_1);
  QMutex::lock();
  return;
}
