// 功能：实现 prepared：处理相关业务逻辑；调用 MSPCBK_NavQueue::prepared、QMessageLogger::debug、QDebug::~QDebug、QFunnyPlayerSessionPrivate::prepareDone、QSemaphore::release，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：prepared
// 地址：0x1cd3c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::prepared() */

void __thiscall MSPCBK_NavQueue::prepared(MSPCBK_NavQueue *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x66;
  local_1c = "qfunnyplayersession.cpp";
  local_18 = "virtual void MSPCBK_NavQueue::prepared()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"/FPSession ");
  QDebug::operator<<(this_00,"prepared");
  QDebug::~QDebug(aQStack_28);
  QFunnyPlayerSessionPrivate::prepareDone(*(QFunnyPlayerSessionPrivate **)(this + 4));
  QSemaphore::release(*(int *)(this + 4) + 0x60);
  return;
}
