// 功能：功能未能确认；可见对 android::Parcel::Parcel、spfileplayer::IFilePlayerCallback::getInterfaceDescriptor 的调用。
// 名称：FPRmTranCtlFlgCbk
// 地址：0x23d28
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::FPRmTranCtlFlgCbk(int, unsigned int) */

void BpFilePlayerCallback::FPRmTranCtlFlgCbk(int param_1,uint param_2)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayerCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),2,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"FilePlayerServer","[%s][%d] server->client binder transact fail\n",
                        "FPRmTranCtlFlgCbk",0x26);
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
