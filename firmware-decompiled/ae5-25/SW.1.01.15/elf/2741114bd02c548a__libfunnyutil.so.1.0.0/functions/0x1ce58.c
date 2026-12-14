// 功能：实现 error：输出日志或调试信息；调用 MSPCBK_NavQueue::error、QMessageLogger::debug、QDebug::~QDebug、QVariant::QVariant、QFunnyPlayerSessionPrivate::navQueueCallBack，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：error
// 地址：0x1ce58
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::error(int) */

void __thiscall MSPCBK_NavQueue::error(MSPCBK_NavQueue *this,int param_1)

{
  QDebug *pQVar1;
  QFunnyPlayerSessionPrivate *pQVar2;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x5c;
  local_28 = "qfunnyplayersession.cpp";
  local_24 = "virtual void MSPCBK_NavQueue::error(int)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"/FPSession ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"error:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_34);
  pQVar2 = *(QFunnyPlayerSessionPrivate **)(this + 4);
  QVariant::QVariant((QVariant *)&local_30,param_1);
  QFunnyPlayerSessionPrivate::navQueueCallBack(pQVar2,8,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}
