// 功能：构造 BTCBK_Spp 对象。
// 名称：BTCBK_Spp
// 地址：0x37690
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBK_Spp::BTCBK_Spp() */

BTCBK_Spp * __thiscall spbt::BTCBK_Spp::BTCBK_Spp(BTCBK_Spp *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005acb8;
  *(undefined4 *)(this + 4) = 5;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
