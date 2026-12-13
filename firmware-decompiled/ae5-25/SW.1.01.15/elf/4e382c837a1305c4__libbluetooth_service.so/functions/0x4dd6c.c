// 功能：析构 BlueToothDataReceiverServer 对象。
// 名称：~BlueToothDataReceiverServer
// 地址：0x4dd6c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004dd58) */
/* WARNING: Removing unreachable block (ram,0x0004dd50) */
/* WARNING: Removing unreachable block (ram,0x0004dd44) */
/* spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer() */

BlueToothDataReceiverServer * __thiscall
spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer(BlueToothDataReceiverServer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::sp<spbt::IBlueTooth>::~sp((sp<spbt::IBlueTooth> *)(this + 4));
  return this;
}
