// 功能：析构 BnBlueTooth 对象。
// 名称：~BnBlueTooth
// 地址：0x221b6
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021f22) */
/* WARNING: Removing unreachable block (ram,0x00021f12) */
/* WARNING: Removing unreachable block (ram,0x00021f18) */
/* WARNING: Removing unreachable block (ram,0x00021f32) */
/* spbt::BnBlueTooth::~BnBlueTooth() */

BnBlueTooth * __thiscall spbt::BnBlueTooth::~BnBlueTooth(BnBlueTooth *this)

{
  *(code **)this = spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpMusicInfo;
  *(undefined4 *)(this + 0x28) = 0x37994;
  *(undefined4 *)(this + 4) = 0x37934;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
              *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
  android::BnInterface<spbt::IBlueTooth>::~BnInterface((BnInterface<spbt::IBlueTooth> *)this);
  return this;
}
