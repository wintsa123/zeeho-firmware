// 功能：通过过程链接表转发对 spbt::BtDenyListEventHadnlder::getDenyConnection 的调用。
// 名称：getDenyConnection
// 地址：0x35d70
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BtDenyListEventHadnlder::getDenyConnection
          (BtDenyListEventHadnlder *this,_BTAddr *param_1,uint *param_2)

{
  getDenyConnection(this,param_1,param_2);
  return;
}
