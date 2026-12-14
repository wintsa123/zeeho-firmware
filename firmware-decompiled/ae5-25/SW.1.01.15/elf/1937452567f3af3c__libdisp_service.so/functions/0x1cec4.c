// 功能：实现 Get_Osd_Crop：查询、读取或获取所需数据；调用 BpDispControl::Get_Osd_Crop、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：Get_Osd_Crop
// 地址：0x1cec4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Get_Osd_Crop(unsigned int, unsigned int*, unsigned int*, unsigned int*, unsigned
   int*, unsigned int*, unsigned int*) */

undefined4 __thiscall
BpDispControl::Get_Osd_Crop
          (BpDispControl *this,uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
          uint *param_6,uint *param_7)

{
  undefined4 uVar1;
  uint local_8c;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  local_8c = param_1;
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if ((((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) || (param_4 == (uint *)0x0)) ||
     (((param_5 == (uint *)0x0 || (param_6 == (uint *)0x0)) || (param_7 == (uint *)0x0)))) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "Get_Osd_Crop",0x41e);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
    android::Parcel::write(aPStack_88,(uint)&local_8c);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x4a,aPStack_88,aPStack_58,0);
    android::Parcel::read(aPStack_58,(uint)param_2);
    android::Parcel::read(aPStack_58,(uint)param_3);
    android::Parcel::read(aPStack_58,(uint)param_4);
    android::Parcel::read(aPStack_58,(uint)param_5);
    android::Parcel::read(aPStack_58,(uint)param_6);
    android::Parcel::read(aPStack_58,(uint)param_7);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar1;
}
