// 功能：功能未能确认；可见对 android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor 的调用。
// 名称：bleGattMgr_server_send_response
// 地址：0x40588
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleGattMgr_server_send_response(unsigned short, unsigned short, unsigned
   short, unsigned char*) */

undefined4
spbt::BpBlueToothImpl::bleGattMgr_server_send_response
          (ushort param_1,ushort param_2,ushort param_3,uchar *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint in_stack_00000000;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = android::Parcel::write(aPStack_80,in_stack_00000000);
  if (iVar1 != 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "IBlueToothBp.cpp","bleGattMgr_server_send_response",0xf0e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x4d,aPStack_80,aPStack_50,0)
  ;
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
