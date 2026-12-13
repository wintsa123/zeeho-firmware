// 功能：析构 MSPCBK_NavQueue 对象。
// 名称：~MSPCBK_NavQueue
// 地址：0x1993c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::~MSPCBK_NavQueue() */

MSPCBK_NavQueue * __thiscall MSPCBK_NavQueue::~MSPCBK_NavQueue(MSPCBK_NavQueue *this)

{
  operator_delete(this,8);
  return this;
}
