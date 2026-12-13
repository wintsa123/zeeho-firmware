// 功能：析构 BlueTooth 对象。
// 名称：~BlueTooth
// 地址：0x3bbf4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003bb8c) */
/* WARNING: Removing unreachable block (ram,0x0003bb86) */
/* WARNING: Removing unreachable block (ram,0x0003bb96) */
/* spbt::BlueTooth::~BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  *(undefined4 *)this = 0x677d4;
  *(undefined4 *)(this + 0x2c) = 0x67bb8;
  *(undefined4 *)(this + 4) = 0x67b58;
  android::sp<spbt::BluetoothDataReceiverClient>::~sp
            ((sp<spbt::BluetoothDataReceiverClient> *)(this + 0x28));
  BnBlueTooth::~BnBlueTooth((BnBlueTooth *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x2c));
  return this;
}
