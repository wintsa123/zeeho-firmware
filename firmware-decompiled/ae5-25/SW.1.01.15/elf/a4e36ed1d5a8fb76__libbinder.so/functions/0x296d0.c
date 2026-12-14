// 功能：实现 dump：输出日志或调试信息；调用 android::BpBinder::dump、Parcel::Parcel、Parcel::writeFileDescriptor、Parcel::writeInt32、Parcel::writeString16，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：dump
// 地址：0x296d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::dump(int, android::Vector<android::String16> const&) */

undefined4 __thiscall android::BpBinder::dump(BpBinder *this,int param_1,Vector *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  Parcel::Parcel(aPStack_80);
  Parcel::Parcel(aPStack_50);
  Parcel::writeFileDescriptor(aPStack_80,param_1,false);
  iVar3 = *(int *)(param_2 + 8);
  Parcel::writeInt32((int)aPStack_80);
  for (iVar2 = 0; iVar2 != iVar3; iVar2 = iVar2 + 1) {
    Parcel::writeString16(aPStack_80,(String16 *)(*(int *)(param_2 + 4) + iVar2 * 4));
  }
  uVar1 = (**(code **)(*(int *)this + 0x14))(this,0x5f444d50,aPStack_80,aPStack_50,0);
  Parcel::~Parcel(aPStack_50);
  Parcel::~Parcel(aPStack_80);
  return uVar1;
}
