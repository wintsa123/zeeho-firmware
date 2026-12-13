// 功能：构造 BTCBK_Hid 对象。
// 名称：BTCBK_Hid
// 地址：0x376c8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBK_Hid::BTCBK_Hid() */

BTCBK_Hid * __thiscall spbt::BTCBK_Hid::BTCBK_Hid(BTCBK_Hid *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005accc;
  *(undefined4 *)(this + 4) = 6;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
