// 功能：通过过程链接表转发对 spbt::ProfileConnectManager::getHandleByUUidAndAddress 的调用。
// 名称：getHandleByUUidAndAddress
// 地址：0x36cec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::ProfileConnectManager::getHandleByUUidAndAddress
          (ProfileConnectManager *this,_BTAddr *param_1,uchar *param_2,int param_3,uint *param_4)

{
  getHandleByUUidAndAddress(this,param_1,param_2,param_3,param_4);
  return;
}
