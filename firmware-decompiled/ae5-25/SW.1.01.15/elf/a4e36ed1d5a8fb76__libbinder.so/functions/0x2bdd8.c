// 功能：实现 enforceInterface：处理相关业务逻辑；调用 android::Parcel::enforceInterface、readInt32、IPCThreadState::self、IPCThreadState::getLastTransactionBinderFlags、IPCThreadState::setStrictModePolicy，使用字符串 "Parcel"，根据条件分支处理，返回处理结果。
// 名称：enforceInterface
// 地址：0x2bdd8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::enforceInterface(android::String16 const&, android::IPCThreadState*) const */

bool __thiscall
android::Parcel::enforceInterface(Parcel *this,String16 *param_1,IPCThreadState *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  iVar1 = readInt32();
  if (param_2 == (IPCThreadState *)0x0) {
    param_2 = (IPCThreadState *)IPCThreadState::self();
  }
  iVar2 = IPCThreadState::getLastTransactionBinderFlags(param_2);
  if (iVar2 << 0x1f < 0) {
    iVar1 = 0;
  }
  IPCThreadState::setStrictModePolicy(param_2,iVar1);
  readString16();
  iVar1 = *(int *)param_1;
  if (local_24 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(local_24 + -0xc);
  }
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(iVar1 + -0xc);
  }
  iVar1 = strzcmp16(local_24,(uVar3 >> 1) - 1,iVar1,(uVar4 >> 1) - 1);
  if (iVar1 != 0) {
    android::String8::String8((String8 *)&local_20,param_1);
    android::String8::String8((String8 *)local_1c,(String16 *)&local_24);
    __android_log_print(5,"Parcel","**** enforceInterface() expected \'%s\' but read \'%s\'\n",
                        local_20,local_1c[0]);
    android::String8::~String8((String8 *)local_1c);
    android::String8::~String8((String8 *)&local_20);
  }
  android::String16::~String16((String16 *)&local_24);
  return iVar1 == 0;
}
