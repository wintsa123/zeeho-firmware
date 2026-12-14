// 功能：实现 bleStartAdvScanResponse：中止执行流程或报告断言失败；调用 spbt::BpBlueToothImpl::bleStartAdvScanResponse、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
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
