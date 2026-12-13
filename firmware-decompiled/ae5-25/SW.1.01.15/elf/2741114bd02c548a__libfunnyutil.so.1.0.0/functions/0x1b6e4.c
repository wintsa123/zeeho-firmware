// 功能：功能未能确认；可见对 QVariant::QVariant、QFunnyPlayerSessionPrivate::navQueueCallBack 的调用。
// 名称：bufferingProgessChanged
// 地址：0x1b6e4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::bufferingProgessChanged(int) */

void __thiscall MSPCBK_NavQueue::bufferingProgessChanged(MSPCBK_NavQueue *this,int param_1)

{
  QFunnyPlayerSessionPrivate *pQVar1;
  QVariant aQStack_20 [20];

  pQVar1 = *(QFunnyPlayerSessionPrivate **)(this + 4);
  QVariant::QVariant(aQStack_20,param_1);
  QFunnyPlayerSessionPrivate::navQueueCallBack(pQVar1,1,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return;
}
