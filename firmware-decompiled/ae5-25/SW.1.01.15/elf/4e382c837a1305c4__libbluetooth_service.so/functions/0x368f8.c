// 功能：通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey 的调用。
// 名称：btRfcommMgr_unbondCallBackByKey
// 地址：0x368f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey
          (RfcommFilterEventHandler *this,int param_1)

{
  btRfcommMgr_unbondCallBackByKey(this,param_1);
  return;
}
