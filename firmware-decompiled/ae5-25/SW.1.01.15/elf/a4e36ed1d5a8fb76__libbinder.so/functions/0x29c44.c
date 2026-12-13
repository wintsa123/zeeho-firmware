// 功能：BpBinder：判断是否为 DescriptorCached。
// 名称：isDescriptorCached
// 地址：0x29c44
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::isDescriptorCached() const */

bool __thiscall android::BpBinder::isDescriptorCached(BpBinder *this)

{
  uint uVar1;
  Mutex *local_c;

  local_c = (Mutex *)(this + 8);
  Mutex::lock(local_c);
  uVar1 = 0;
  if (*(int *)(this + 0x44) != 0) {
    uVar1 = *(uint *)(*(int *)(this + 0x44) + -0xc);
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return uVar1 >> 1 != 1;
}
