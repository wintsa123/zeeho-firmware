// 功能：构造 BTCBK_Phonebook 对象。
// 名称：BTCBK_Phonebook
// 地址：0x37620
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBK_Phonebook::BTCBK_Phonebook() */

BTCBK_Phonebook * __thiscall spbt::BTCBK_Phonebook::BTCBK_Phonebook(BTCBK_Phonebook *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005ac90;
  *(undefined4 *)(this + 4) = 3;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
