// 功能：功能未能确认；可见对 Parcel::Parcel、Parcel::dataSize 的调用。
// 名称：pingBinder
// 地址：0x29664
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::pingBinder() */

int __thiscall android::BpBinder::pingBinder(BpBinder *this)

{
  int iVar1;
  uint uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  Parcel::Parcel(aPStack_78);
  Parcel::Parcel(aPStack_48);
  iVar1 = (**(code **)(*(int *)this + 0x14))(this,0x5f504e47,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = Parcel::dataSize(aPStack_48);
    if (uVar2 < 4) {
      iVar1 = -0x3d;
    }
    else {
      iVar1 = Parcel::readInt32();
    }
  }
  Parcel::~Parcel(aPStack_48);
  Parcel::~Parcel(aPStack_78);
  return iVar1;
}
