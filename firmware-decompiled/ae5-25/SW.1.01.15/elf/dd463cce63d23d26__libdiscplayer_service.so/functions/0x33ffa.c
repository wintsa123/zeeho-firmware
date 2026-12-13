// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x33ffa
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface() */

BpInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayer> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
