// 功能：ProcessState：读取 ContextObject。
// 名称：getContextObject
// 地址：0x2c9b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::getContextObject(android::String16 const&, android::sp<android::IBinder>
   const&) */

String16 * android::ProcessState::getContextObject(String16 *param_1,sp *param_2)

{
  int iVar1;
  IPCThreadState *this;
  String16 *in_r2;
  sp *in_r3;
  int *local_90;
  int *local_8c;
  Parcel aPStack_88 [48];
  undefined4 local_58 [13];

  Mutex::lock((Mutex *)&((pthread_mutex_t *)(param_2 + 0xc))->__data);
  iVar1 = KeyedVector<android::String16,android::sp<android::IBinder>>::indexOfKey
                    ((String16 *)(param_2 + 0x44));
  if (iVar1 < 0) {
    local_90 = (int *)0x0;
  }
  else {
    iVar1 = KeyedVector<android::String16,android::sp<android::IBinder>>::indexOfKey
                      ((String16 *)(param_2 + 0x44));
    if (iVar1 < 0) {
      iVar1 = __android_log_assert
                        (&DAT_000322ac,"ProcessState","%s: key not found",
                         "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String16; VALUE = android::sp<android::IBinder>]"
                        );
    }
    sp<android::IBinder>::sp
              ((sp<android::IBinder> *)&local_90,(sp *)(*(int *)(param_2 + 0x48) + iVar1 * 8 + 4));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xc));
  if (local_90 == (int *)0x0) {
    if (param_2[0x38] != (sp)0x0) {
      android::String8::String8((String8 *)local_58,in_r2);
      __android_log_print(6,"ProcessState",
                          "getContextObject(%s) failed, but we manage the contexts!\n",local_58[0]);
      android::String8::~String8((String8 *)local_58);
      *(undefined4 *)param_1 = 0;
      goto LAB_0002ca4e;
    }
    this = (IPCThreadState *)IPCThreadState::self();
    Parcel::Parcel(aPStack_88);
    Parcel::Parcel((Parcel *)local_58);
    Parcel::writeString16(aPStack_88,in_r2);
    Parcel::writeStrongBinder(aPStack_88,in_r3);
    iVar1 = IPCThreadState::transact(this,0,0,aPStack_88,(Parcel *)local_58,0);
    if (iVar1 == 0) {
      Parcel::readStrongBinder();
      if (local_8c != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_8c + -0xc) + (int)local_8c));
      }
      if (local_90 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_90 + -0xc) + (int)local_90));
      }
      local_90 = local_8c;
      sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_8c);
    }
    Parcel::~Parcel((Parcel *)local_58);
    Parcel::~Parcel(aPStack_88);
    IPCThreadState::flushCommands(this);
    if (local_90 != (int *)0x0) {
      setContextObject(param_2,(String16 *)&local_90);
    }
  }
  sp<android::IBinder>::sp((sp<android::IBinder> *)param_1,(sp *)&local_90);
LAB_0002ca4e:
  sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_90);
  return param_1;
}
