// 功能：ProcessState：读取 WeakProxyForHandle。
// 名称：getWeakProxyForHandle
// 地址：0x2cb74
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::getWeakProxyForHandle(int) */

int android::ProcessState::getWeakProxyForHandle(int param_1)

{
  undefined4 *puVar1;
  BpBinder *this;
  int iVar2;
  undefined4 uVar3;
  ProcessState *in_r1;
  int in_r2;
  IBinder *pIVar4;
  Mutex *local_24 [2];

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  local_24[0] = (Mutex *)(in_r1 + 0xc);
  Mutex::lock(local_24[0]);
  puVar1 = (undefined4 *)lookupHandleLocked(in_r1,in_r2);
  if (puVar1 != (undefined4 *)0x0) {
    pIVar4 = (IBinder *)*puVar1;
    if ((pIVar4 == (IBinder *)0x0) ||
       (iVar2 = android::RefBase::weakref_type::attemptIncWeak((void *)puVar1[1]), iVar2 == 0)) {
      this = operator_new(0x50);
      BpBinder::BpBinder(this,in_r2);
      wp<android::IBinder>::operator=((wp<android::IBinder> *)param_1,(IBinder *)this);
      *puVar1 = this;
      uVar3 = android::RefBase::getWeakRefs();
      puVar1[1] = uVar3;
    }
    else {
      wp<android::IBinder>::operator=((wp<android::IBinder> *)param_1,pIVar4);
      android::RefBase::weakref_type::decWeak((void *)puVar1[1]);
    }
  }
  Mutex::Autolock::~Autolock((Autolock *)local_24);
  return param_1;
}
