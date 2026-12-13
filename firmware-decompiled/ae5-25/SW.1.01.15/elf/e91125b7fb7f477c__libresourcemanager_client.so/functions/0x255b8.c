// 功能：构造 BnTransportChannelCToS 对象。
// 名称：BnTransportChannelCToS
// 地址：0x255b8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelCToS::BnTransportChannelCToS(android::sp<resourcemanager::TransportChannelCToSReceiver>&)
    */

BnTransportChannelCToS * __thiscall
resourcemanager::BnTransportChannelCToS::BnTransportChannelCToS
          (BnTransportChannelCToS *this,sp *param_1)

{
  undefined4 *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<resourcemanager::ITransportChannelCToS>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  FUN_000248e0(this + 0x10,*in_r2);
  return this;
}
