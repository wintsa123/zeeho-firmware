// 功能：功能未能确认；可见将 0xffffffff 写入 this 偏移 0x88 处的操作。
// 名称：unInitMirrorInfo
// 地址：0x122618
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EventManager::unInitMirrorInfo() */

void __thiscall CarbitECSDK::EventManager::unInitMirrorInfo(EventManager *this)

{
  *(undefined4 *)(this + 0x88) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  return;
}
