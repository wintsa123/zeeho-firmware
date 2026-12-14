// 功能：实现 btSrv_setPinReply：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btSrv_setPinReply、android::Parcel::Parcel、parameter、strlen、IBlueTooth::getInterfaceDescriptor，使用字符串 "[%s:%d] Invalid first input parameter(BTAddr*…"，并访问全局量 LAB_0003fd20，根据条件分支处理。
// 名称：btSrv_setPinReply
// 地址：0x3fce4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_setPinReply(spbt::_BTAddr*, char const*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_setPinReply(BpBlueToothImpl *this,_BTAddr *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_1 == (_BTAddr *)0x0) {
    uVar3 = 0x2fc;
    pcVar2 = "[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n";
  }
  else if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar3 = 0x302;
    pcVar2 = "[%s:%d] Invalid second input parameter to be NULL/empty string!\n";
  }
  else {
    sVar1 = strlen(param_2);
    if (sVar1 != 0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
      android::Parcel::write(aPStack_80,(uint)param_1);
      android::Parcel::writeInt32((int)aPStack_80);
      android::Parcel::write(aPStack_80,(uint)param_2);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x2a,aPStack_80,aPStack_50,0);
      uVar3 = android::Parcel::readInt32();
      goto LAB_0003fd20;
    }
    uVar3 = 0x30a;
    pcVar2 = "[%s:%d] Invalid return value!\n";
  }
  __android_log_print(6,"IBlueTooth",pcVar2,"btSrv_setPinReply",uVar3);
  uVar3 = 2;
LAB_0003fd20:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar3;
}
