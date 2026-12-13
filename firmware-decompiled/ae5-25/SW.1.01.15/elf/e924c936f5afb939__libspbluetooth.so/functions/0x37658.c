// 功能：构造 BTCBK_Audio 对象。
// 名称：BTCBK_Audio
// 地址：0x37658
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBK_Audio::BTCBK_Audio() */

BTCBK_Audio * __thiscall spbt::BTCBK_Audio::BTCBK_Audio(BTCBK_Audio *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005aca4;
  *(undefined4 *)(this + 4) = 4;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
