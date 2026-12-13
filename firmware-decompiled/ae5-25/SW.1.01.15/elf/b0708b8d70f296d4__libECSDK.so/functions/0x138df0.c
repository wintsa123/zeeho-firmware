// 功能：构造 OTAManager 对象。
// 名称：OTAManager
// 地址：0x138df0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::OTAManager() */

OTAManager * __thiscall CarbitECSDK::OTAManager::OTAManager(OTAManager *this)

{
  *(OTAManager **)(this + 0x48) = this + 0x48;
  *(OTAManager **)(this + 0x4c) = this + 0x48;
  *(OTAManager **)(this + 0x54) = this + 0x54;
  *(OTAManager **)(this + 0x58) = this + 0x54;
  *(OTAManager **)(this + 0x60) = this + 0x60;
  *(OTAManager **)(this + 100) = this + 0x60;
  *(OTAManager **)this = this + 8;
  *(OTAManager **)(this + 0x6c) = this + 0x6c;
  *(OTAManager **)(this + 0x70) = this + 0x6c;
  *(OTAManager **)(this + 0x18) = this + 0x20;
  *(OTAManager **)(this + 0x30) = this + 0x38;
  *(OTAManager **)(this + 0x78) = this + 0x78;
  *(OTAManager **)(this + 0x7c) = this + 0x78;
  *(undefined4 *)(this + 0x9c) = 1;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(OTAManager **)(this + 0x84) = this + 0x84;
  *(OTAManager **)(this + 0x88) = this + 0x84;
  this[8] = (OTAManager)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (OTAManager)0x0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (OTAManager)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (OTAManager)0x0;
  this[0xad] = (OTAManager)0x0;
  this[0xae] = (OTAManager)0x0;
  this[0xaf] = (OTAManager)0x0;
  this[0xb0] = (OTAManager)0x0;
  this[0xb1] = (OTAManager)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(OTAManager **)(this + 0xcc) = this + 0xcc;
  *(OTAManager **)(this + 0xd0) = this + 0xcc;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(OTAManager **)(this + 0xf0) = this + 0xf0;
  *(OTAManager **)(this + 0xf4) = this + 0xf0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x118));
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(OTAManager **)(this + 0x148) = this + 0x148;
  *(OTAManager **)(this + 0x14c) = this + 0x148;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x170));
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(OTAManager **)(this + 0x1a0) = this + 0x1a0;
  *(OTAManager **)(this + 0x1a4) = this + 0x1a0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x1c8));
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(OTAManager **)(this + 0x1f8) = this + 0x1f8;
  *(OTAManager **)(this + 0x1fc) = this + 0x1f8;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x220));
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(OTAManager **)(this + 0x250) = this + 0x250;
  *(OTAManager **)(this + 0x254) = this + 0x250;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  ecLog(1,2,"INFO","[OTAManager]Space space ratio = %.2f",0x4000000000000000);
  return this;
}
