// 功能：通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack 的调用。
// 名称：btRfcommMgr_unbondCallBack
// 地址：0x36a20
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack
          (RfcommFilterEventHandler *this,uchar *param_1,int param_2,int param_3)

{
  btRfcommMgr_unbondCallBack(this,param_1,param_2,param_3);
  return;
}
