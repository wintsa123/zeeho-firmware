// 功能：实现 GetSrcMemInfoEx：查询、读取或获取所需数据；调用 BpDispControl::GetSrcMemInfoEx、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetSrcMemInfoEx
// 地址：0x1dd44
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetSrcMemInfoEx(unsigned int, unsigned short*, unsigned short*, unsigned short*)
    */

undefined4 __thiscall
BpDispControl::GetSrcMemInfoEx
          (BpDispControl *this,uint param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  undefined4 uVar1;
  uint local_84;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  local_84 = param_1;
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (((param_2 == (ushort *)0x0) || (param_3 == (ushort *)0x0)) || (param_4 == (ushort *)0x0)) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "GetSrcMemInfoEx",0x261);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)&local_84);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x37,aPStack_80,aPStack_50,0);
    android::Parcel::read(aPStack_50,(uint)param_2);
    android::Parcel::read(aPStack_50,(uint)param_3);
    android::Parcel::read(aPStack_50,(uint)param_4);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
