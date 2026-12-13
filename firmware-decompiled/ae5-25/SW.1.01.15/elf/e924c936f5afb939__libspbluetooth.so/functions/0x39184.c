// 功能：析构 BnBlueToothCallback 对象。
// 名称：~BnBlueToothCallback
// 地址：0x39184
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003912e) */
/* WARNING: Removing unreachable block (ram,0x00039134) */
/* WARNING: Removing unreachable block (ram,0x0003913e) */
/* spbt::BnBlueToothCallback::~BnBlueToothCallback() */

BnBlueToothCallback * __thiscall
spbt::BnBlueToothCallback::~BnBlueToothCallback(BnBlueToothCallback *this)

{
  *(undefined4 *)this = 0x5b288;
  *(undefined4 *)(this + 0x10) = 0x5b330;
  *(undefined4 *)(this + 4) = 0x5b2d0;
  android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
            ((BnInterface<spbt::IBlueToothCallback> *)this);
  return this;
}
