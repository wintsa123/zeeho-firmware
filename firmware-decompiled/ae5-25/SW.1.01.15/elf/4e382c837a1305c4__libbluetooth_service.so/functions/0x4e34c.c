// 功能：构造 ChannelUnit 对象。
// 名称：ChannelUnit
// 地址：0x4e34c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::ChannelUnit(unsigned char*, int, android::sp<spbt::IBlueToothDataReceiver>,
   android::sp<spbt::BlueToothDataReceiverDeath>) */

ChannelUnit * __thiscall
spbt::ChannelUnit::ChannelUnit
          (ChannelUnit *this,int *param_1,void *param_2,uint param_4,undefined4 *param_5,
          undefined4 *param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = param_1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  __dest = operator_new__(param_4);
  *(void **)(this + 4) = __dest;
  memcpy(__dest,param_2,param_4);
  *(uint *)(this + 8) = param_4;
  FUN_0004e0b8(this + 0x10,*param_5);
  FUN_0004e0e6(this + 0x14,*param_6);
  clearPort(this);
  return this;
}
