// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：nativeEvent
// 地址：0x41e987f0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::nativeEvent(QByteArray const&, void*, long*) */

bool BaseControl::nativeEvent(QByteArray *param_1,void *param_2,long *param_3)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x223;
  local_1c = "base/basecontrol.cpp";
  local_18 = "bool BaseControl::nativeEvent(const QByteArray&, void*, long int*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"nativeEvent");
  QDebug::~QDebug(aQStack_28);
  iVar2 = qstrcmp(param_2,"FLIP");
  if (iVar2 == 0) {
    FirstFrameMonitor::sendFlushDoneSignal();
  }
  return iVar2 == 0;
}
