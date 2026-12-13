// 功能：BpBinder：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x29c6c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::getInterfaceDescriptor() const */

String16 * __thiscall android::BpBinder::getInterfaceDescriptor(BpBinder *this)

{
  int iVar1;
  String16 aSStack_80 [4];
  Mutex *local_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  iVar1 = isDescriptorCached(this);
  if (iVar1 == 0) {
    Parcel::Parcel(aPStack_78);
    Parcel::Parcel(aPStack_48);
    iVar1 = (**(code **)(*(int *)this + 0x14))(this,0x5f4e5446,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      Parcel::readString16();
      local_7c = (Mutex *)(this + 8);
      Mutex::lock(local_7c);
      if ((*(int *)(this + 0x44) != 0) && (*(uint *)(*(int *)(this + 0x44) + -0xc) >> 1 == 1)) {
        android::String16::setTo((String16 *)(this + 0x44));
      }
      Mutex::Autolock::~Autolock((Autolock *)&local_7c);
      android::String16::~String16(aSStack_80);
    }
    Parcel::~Parcel(aPStack_48);
    Parcel::~Parcel(aPStack_78);
  }
  return (String16 *)(this + 0x44);
}
