// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x37898
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueTooth>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<spbt::IBlueTooth>::BpInterface(sp *param_1)

{
  spbt::IBlueTooth::IBlueTooth((IBlueTooth *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_0005b758);
  *(undefined4 *)param_1 = 0x5b774;
  *(undefined4 *)(param_1 + 0x14) = 0x5bacc;
  *(undefined4 *)(param_1 + 4) = 0x5ba9c;
  return param_1;
}
