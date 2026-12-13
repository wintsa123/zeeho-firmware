// 功能：析构 TransferHandleAsyncContext 对象。
// 名称：~TransferHandleAsyncContext
// 地址：0x34cf4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandleAsyncContext::~TransferHandleAsyncContext() */

TransferHandleAsyncContext * __thiscall
Aws::Transfer::TransferHandleAsyncContext::~TransferHandleAsyncContext
          (TransferHandleAsyncContext *this)

{
  ~TransferHandleAsyncContext(this);
  operator_delete(this);
  return this;
}
