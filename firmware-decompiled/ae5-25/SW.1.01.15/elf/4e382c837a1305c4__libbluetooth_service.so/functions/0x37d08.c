// 功能：构造 BnBlueToothDataReceiver 对象。
// 名称：BnBlueToothDataReceiver
// 地址：0x37d08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver(android::sp<spbt::BlueToothDataReceiverItf>)
    */

BnBlueToothDataReceiver * __thiscall
spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver
          (BnBlueToothDataReceiver *this,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface();
  iVar3 = *param_2;
  iVar2 = param_2[0xc];
  uVar1 = *param_3;
  *(int *)this = iVar3;
  *(int *)(this + *(int *)(iVar3 + -0xc)) = iVar2;
  *(int *)(this + 4) = param_2[0xd];
  *(undefined4 *)(this + 0x10) = 0;
  FUN_000373c0(this + 0x10,uVar1,iVar2,0,param_4);
  return this;
}
