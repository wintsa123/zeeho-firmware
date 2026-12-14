// 功能：实现 GetCodecSize：检查条件或比较数据并返回判断结果；调用 BpDispControl::GetCodecSize、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetCodecSize
// 地址：0x1de18
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetCodecSize(unsigned int, unsigned int*, unsigned int*) */

undefined4 __thiscall
BpDispControl::GetCodecSize(BpDispControl *this,uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint local_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  local_7c = param_1;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "GetCodecSize",0x250);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)&local_7c);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x36,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,(uint)param_2);
    android::Parcel::read(aPStack_48,(uint)param_3);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
