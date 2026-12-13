// 功能：功能未能确认；可见对 android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor 的调用。
// 名称：bleStartAdvScanResponse
// 地址：0x4064c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleStartAdvScanResponse(char*, int) */

undefined4 spbt::BpBlueToothImpl::bleStartAdvScanResponse(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = android::Parcel::write(aPStack_78,param_2);
  if (iVar1 != 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "IBlueToothBp.cpp","bleStartAdvScanResponse",0xf6f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0xbe,aPStack_78,aPStack_48,0)
  ;
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
