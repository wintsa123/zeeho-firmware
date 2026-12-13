// 功能：通过过程链接表转发对 spbt::BtDenyListEventHadnlder::setDenyConnection 的调用。
// 名称：setDenyConnection
// 地址：0x36dec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BtDenyListEventHadnlder::setDenyConnection
          (BtDenyListEventHadnlder *this,_BTAddr *param_1,uint param_2,bool param_3)

{
  setDenyConnection(this,param_1,param_2,param_3);
  return;
}
