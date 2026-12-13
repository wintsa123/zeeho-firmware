// 功能：ProcessState：读取 StrongProxyForHandle。
// 名称：getStrongProxyForHandle
// 地址：0x2c78c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::getStrongProxyForHandle(int) */

int android::ProcessState::getStrongProxyForHandle(int param_1)

{
  undefined4 *puVar1;
  IPCThreadState *this;
  undefined4 uVar2;
  ProcessState *in_r1;
  int in_r2;
  int iVar3;
  BpBinder *pBVar4;
  BpBinder *local_58;
  Mutex *local_54;
  Parcel aPStack_50 [48];

  local_54 = (Mutex *)(in_r1 + 0xc);
  local_58 = (BpBinder *)0x0;
  Mutex::lock(local_54);
  puVar1 = (undefined4 *)lookupHandleLocked(in_r1,in_r2);
  if (puVar1 != (undefined4 *)0x0) {
    pBVar4 = (BpBinder *)*puVar1;
    if ((pBVar4 == (BpBinder *)0x0) ||
       (iVar3 = android::RefBase::weakref_type::attemptIncWeak((void *)puVar1[1]), iVar3 == 0)) {
      if (in_r2 == 0) {
        Parcel::Parcel(aPStack_50);
        this = (IPCThreadState *)IPCThreadState::self();
        iVar3 = IPCThreadState::transact(this,0,0x5f504e47,aPStack_50,(Parcel *)0x0,0);
        if (iVar3 == -0x20) {
          *(undefined4 *)param_1 = 0;
          Parcel::~Parcel(aPStack_50);
          goto LAB_0002c826;
        }
        Parcel::~Parcel(aPStack_50);
      }
      pBVar4 = operator_new(0x50);
      BpBinder::BpBinder(pBVar4,in_r2);
      *puVar1 = pBVar4;
      uVar2 = android::RefBase::getWeakRefs();
      iVar3 = *(int *)pBVar4;
      puVar1[1] = uVar2;
      android::RefBase::incStrong(pBVar4 + *(int *)(iVar3 + -0xc));
      if (local_58 != (BpBinder *)0x0) {
        android::RefBase::decStrong(local_58 + *(int *)(*(int *)local_58 + -0xc));
      }
      local_58 = pBVar4;
    }
    else {
      android::RefBase::forceIncStrong(pBVar4 + *(int *)(*(int *)pBVar4 + -0xc));
      local_58 = pBVar4;
      android::RefBase::weakref_type::decWeak((void *)puVar1[1]);
    }
  }
  sp<android::IBinder>::sp((sp<android::IBinder> *)param_1,(sp *)&local_58);
LAB_0002c826:
  Mutex::Autolock::~Autolock((Autolock *)&local_54);
  sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_58);
  return param_1;
}
