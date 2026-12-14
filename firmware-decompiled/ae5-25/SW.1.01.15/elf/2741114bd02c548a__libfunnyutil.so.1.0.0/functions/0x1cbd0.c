// 功能：实现 mediaAvailableChanged：处理相关业务逻辑；调用 MSPCBK_NavQueue::mediaAvailableChanged、QMessageLogger::debug、QDebug::~QDebug，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：mediaAvailableChanged
// 地址：0x1cbd0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::mediaAvailableChanged(playback::SPPlayer::stream_type_e, int) */

void __thiscall MSPCBK_NavQueue::mediaAvailableChanged(undefined4 param_1,int param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x75;
  local_1c = "qfunnyplayersession.cpp";
  local_18 =
  "virtual void MSPCBK_NavQueue::mediaAvailableChanged(playback::SPPlayer::stream_type_e, int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"/FPSession ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mediaAvailableChanged:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index:");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_28);
  return;
}
