// 功能：析构 ECAsyncEventBase 对象。
// 名称：~ECAsyncEventBase
// 地址：0x3f650
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECAsyncEventBase::~ECAsyncEventBase() */

ECAsyncEventBase * __thiscall ECAsyncEventBase::~ECAsyncEventBase(ECAsyncEventBase *this)

{
  ~ECAsyncEventBase(this);
  operator_delete(this);
  return this;
}
