// 功能：实现 GetDispAspect：查询、读取或获取所需数据；调用 BpDispControl::GetDispAspect、android::Parcel::Parcel、__android_log_print、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IDispControl"，根据条件分支处理，返回处理结果。
// 名称：GetDispAspect
// 地址：0x1df84
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetDispAspect(unsigned char*, unsigned char*, unsigned int*) */

undefined4 __thiscall
BpDispControl::GetDispAspect(BpDispControl *this,uchar *param_1,uchar *param_2,uint *param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (((param_1 == (uchar *)0x0) || (param_2 == (uchar *)0x0)) || (param_3 == (uint *)0x0)) {
    __android_log_print(6,"IDispControl","[%s:%d] Invalid input parameter to be NULL!\n",
                        "GetDispAspect",0x229);
    uVar1 = 0xffffffff;
  }
  else {
    dispctrl::IDispControl::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x34,aPStack_80,aPStack_50,0);
    android::Parcel::read(aPStack_50,(uint)param_1);
    android::Parcel::read(aPStack_50,(uint)param_2);
    android::Parcel::read(aPStack_50,(uint)param_3);
    __android_log_print(3,"IDispControl","bExpMode = 0x%x\n",*param_1);
    __android_log_print(3,"IDispControl","bAspectRatio = 0x%x\n",*param_2);
    __android_log_print(3,"IDispControl","dAspectRatioExt = 0x%x\n",*param_3);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
