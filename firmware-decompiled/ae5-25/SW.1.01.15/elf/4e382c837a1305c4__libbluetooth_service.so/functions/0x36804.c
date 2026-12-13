// 功能：通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack 的调用。
// 名称：btRfcommMgr_bondCallBack
// 地址：0x36804
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack
          (RfcommFilterEventHandler *this,uchar *param_1,int param_2,int param_3)

{
  btRfcommMgr_bondCallBack(this,param_1,param_2,param_3);
  return;
}
