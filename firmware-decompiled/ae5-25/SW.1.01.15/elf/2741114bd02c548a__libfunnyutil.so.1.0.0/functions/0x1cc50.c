// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：aboutToFinish
// 地址：0x1cc50
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::aboutToFinish() */

void MSPCBK_NavQueue::aboutToFinish(void)

{
  QDebug *this;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x71;
  local_14 = "qfunnyplayersession.cpp";
  local_10 = "virtual void MSPCBK_NavQueue::aboutToFinish()";
  local_c = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_20,"/FPSession ");
  QDebug::operator<<(this,"aboutToFinish");
  QDebug::~QDebug(aQStack_20);
  return;
}
