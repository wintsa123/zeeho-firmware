// 功能：实现 allocateChannel：初始化、分配或创建对象并建立所需关联；调用 spbt::BluetoothDataReceiverClient::allocateChannel、android::RefBase::incStrong、isAllocateChannel、operator_new、BlueToothDataReceiverDeath::BlueToothDataReceiverDeath，使用字符串 "BlueToothDataReceiverClient"，根据条件分支处理，读写参数对象字段。
// 名称：allocateChannel
// 地址：0x4e778
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::allocateChannel(unsigned char*, int,
   android::sp<spbt::IBlueToothDataReceiver>) */

void __thiscall
spbt::BluetoothDataReceiverClient::allocateChannel
          (BluetoothDataReceiverClient *this,int param_1,undefined4 param_2,sp *param_4)

{
  int iVar1;
  BlueToothDataReceiverDeath *this_00;
  ChannelUnit *pCVar2;
  _List_node_base *p_Var3;
  code *pcVar4;
  BluetoothDataReceiverClient *local_3c;
  BlueToothDataReceiverDeath *local_38;
  ChannelUnit *local_34;
  int *local_30;
  BlueToothDataReceiverDeath *local_2c [2];

  local_3c = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  iVar1 = isAllocateChannel((uchar *)this,param_1);
  if (iVar1 == 0) {
    this_00 = operator_new(0x14);
    BlueToothDataReceiverDeath::BlueToothDataReceiverDeath(this_00,(sp *)&local_3c,param_4);
    local_38 = this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    android::IInterface::asBinder();
    pcVar4 = *(code **)(*local_30 + 0x18);
    local_2c[0] = local_38;
    if (local_38 != (BlueToothDataReceiverDeath *)0x0) {
      android::RefBase::incStrong(local_38 + *(int *)(*(int *)local_38 + -0xc));
    }
    (*pcVar4)(local_30,(sp<android::IBinder::DeathRecipient> *)local_2c,0);
    android::sp<android::IBinder::DeathRecipient>::~sp
              ((sp<android::IBinder::DeathRecipient> *)local_2c);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_30);
    android::sp<spbt::IBlueToothDataReceiver>::sp
              ((sp<spbt::IBlueToothDataReceiver> *)&local_30,param_4);
    local_2c[0] = local_38;
    if (local_38 != (BlueToothDataReceiverDeath *)0x0) {
      android::RefBase::incStrong(local_38 + *(int *)(*(int *)local_38 + -0xc));
    }
    pCVar2 = operator_new(0x20);
    ChannelUnit::ChannelUnit
              (pCVar2,param_1,param_2,(sp<android::IBinder> *)&local_30,
               (sp<android::IBinder::DeathRecipient> *)local_2c);
    local_34 = pCVar2;
    android::RefBase::incStrong(pCVar2 + *(int *)(*(int *)pCVar2 + -0xc));
    android::sp<spbt::BlueToothDataReceiverDeath>::~sp
              ((sp<spbt::BlueToothDataReceiverDeath> *)local_2c);
    android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)&local_30);
    p_Var3 = operator_new(0xc);
    android::sp<spbt::ChannelUnit>::sp((sp<spbt::ChannelUnit> *)(p_Var3 + 8),(sp *)&local_34);
    std::__detail::_List_node_base::_M_hook(p_Var3);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_34);
    android::sp<spbt::BlueToothDataReceiverDeath>::~sp
              ((sp<spbt::BlueToothDataReceiverDeath> *)&local_38);
  }
  else {
    __android_log_print(4,"BlueToothDataReceiverClient","channel has bond,can not bond again\n");
  }
  android::sp<spbt::BluetoothDataReceiverClient>::~sp
            ((sp<spbt::BluetoothDataReceiverClient> *)&local_3c);
  return;
}
