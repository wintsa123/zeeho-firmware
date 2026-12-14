// 功能：实现 unInitMirrorInfo：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::EventManager::unInitMirrorInfo，读写参数对象字段，返回处理结果。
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
