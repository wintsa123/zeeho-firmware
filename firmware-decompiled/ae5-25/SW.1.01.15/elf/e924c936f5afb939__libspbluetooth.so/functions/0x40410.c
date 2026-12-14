// 功能：实现 btRfcommMgr_bondCallBack：中止执行流程或报告断言失败；调用 spbt::BpBlueToothImpl::btRfcommMgr_bondCallBack、android::Parcel::Parcel、__android_log_print、abort、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btRfcommMgr_bondCallBack
// 地址：0x40410
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btRfcommMgr_bondCallBack(unsigned char*, int, int) */

undefined4 spbt::BpBlueToothImpl::btRfcommMgr_bondCallBack(uchar *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "IBlueToothBp.cpp","btRfcommMgr_bondCallBack",0xcf5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0xaa,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
