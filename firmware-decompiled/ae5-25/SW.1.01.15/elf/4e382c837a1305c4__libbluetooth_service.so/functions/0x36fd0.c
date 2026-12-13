// 功能：通过过程链接表转发对 spbt::ProfileConnectManager::getHandleByAddressAndIndex 的调用。
// 名称：getHandleByAddressAndIndex
// 地址：0x36fd0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::ProfileConnectManager::getHandleByAddressAndIndex
          (ProfileConnectManager *this,_BTAddr *param_1,uint param_2,uint *param_3)

{
  getHandleByAddressAndIndex(this,param_1,param_2,param_3);
  return;
}
