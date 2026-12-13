// 功能：析构 BlueTooth 对象。
// 名称：~BlueTooth
// 地址：0x2216e
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021f8c) */
/* WARNING: Removing unreachable block (ram,0x00021f86) */
/* WARNING: Removing unreachable block (ram,0x00021f96) */
/* spbt::BlueTooth::~BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  int *piVar1;

  *(code **)this = spbt::BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported;
  *(undefined4 *)(this + 0x2c) = 0x37720;
  *(undefined4 *)(this + 4) = 0x376c0;
  piVar1 = *(int **)(this + 0x28);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  BnBlueTooth::~BnBlueTooth((BnBlueTooth *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x2c));
  return this;
}
