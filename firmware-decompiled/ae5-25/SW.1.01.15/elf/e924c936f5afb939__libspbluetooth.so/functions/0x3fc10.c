// 功能：功能未能确认；可见对 android::Parcel::Parcel、strlen 的调用。
// 名称：btSrv_setLocalBtName
// 地址：0x3fc10
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_setLocalBtName(char*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_setLocalBtName(BpBlueToothImpl *this,char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar3 = 0x22b;
    pcVar2 = "[%s:%d] Invalid input parameter to be NULL/empty string!\n";
  }
  else {
    sVar1 = strlen(param_1);
    if (sVar1 != 0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
      android::Parcel::writeInt32((int)aPStack_78);
      android::Parcel::write(aPStack_78,(uint)param_1);
      (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x21,aPStack_78,aPStack_48,0);
      uVar3 = android::Parcel::readInt32();
      goto LAB_0003fc4a;
    }
    uVar3 = 0x233;
    pcVar2 = "[%s:%d] Invalid return value!\n";
  }
  __android_log_print(6,"IBlueTooth",pcVar2,"btSrv_setLocalBtName",uVar3);
  uVar3 = 2;
LAB_0003fc4a:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
