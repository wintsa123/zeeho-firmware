// 功能：实现 seekableChanged：处理相关业务逻辑；调用 MSPCBK_NavQueue::seekableChanged、QMessageLogger::debug、QDebug::maybeSpace、QDebug::~QDebug、QVariant::QVariant，使用字符串 "qfunnyplayersession.cpp"，根据条件分支处理，返回处理结果。
// 名称：seekableChanged
// 地址：0x1cee8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::seekableChanged(bool) */

void __thiscall MSPCBK_NavQueue::seekableChanged(MSPCBK_NavQueue *this,bool param_1)

{
  QDebug *pQVar1;
  char *pcVar2;
  QFunnyPlayerSessionPrivate *pQVar3;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x56;
  local_28 = "qfunnyplayersession.cpp";
  local_24 = "virtual void MSPCBK_NavQueue::seekableChanged(bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"/FPSession ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"seekableChanged:");
  if (param_1) {
    pcVar2 = "true";
  }
  else {
    pcVar2 = "false";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar1,pcVar2);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_34);
  pQVar3 = *(QFunnyPlayerSessionPrivate **)(this + 4);
  QVariant::QVariant((QVariant *)&local_30,param_1);
  QFunnyPlayerSessionPrivate::navQueueCallBack(pQVar3,5,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}
