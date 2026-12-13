// 功能：通过过程链接表转发对 spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient 的调用。
// 名称：BTApplicationDeathRecipient
// 地址：0x36b14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient
          (BTApplicationDeathRecipient *this,int param_1,BnBlueTooth *param_2,IBinder *param_3)

{
  BTApplicationDeathRecipient(this,param_1,param_2,param_3);
  return;
}
