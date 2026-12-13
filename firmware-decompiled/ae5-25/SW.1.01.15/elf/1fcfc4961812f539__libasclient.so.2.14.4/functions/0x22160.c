// 功能：构造 ClientRecord 对象。
// 名称：ClientRecord
// 地址：0x22160
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::ClientRecord(int, int, int, int, int) */

ClientRecord * __thiscall
ClientRecord::ClientRecord
          (ClientRecord *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  RemoteCall *pRVar1;
  undefined4 uVar2;
  uint uVar3;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex;
  pthread_condattr_t apStack_2c [2];

  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined ***)this = &PTR_clear_00044a9c;
  if (param_1 == -0x7ffffffa || param_1 == 0x40000400) {
    pRVar1 = operator_new(0x20);
    RemoteCall::RemoteCall(pRVar1,0x201,notifierCallbackFunc,this,0);
    *(RemoteCall **)(this + 4) = pRVar1;
  }
  else {
    if (param_1 == -0x7ffffff8) {
      pRVar1 = operator_new(0x20);
      RemoteCall::RemoteCall(pRVar1,0x202,notifierCallbackFunc,this,0);
    }
    else {
      pRVar1 = operator_new(0x20);
      RemoteCall::RemoteCall(pRVar1,0x200,notifierCallbackFunc,this,0);
    }
    *(RemoteCall **)(this + 4) = pRVar1;
  }
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_3;
  *(int *)(this + 0x14) = param_4;
  uVar2 = asGetChannelNumber(param_4);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  uVar3 = asGetBitDepth(*(uint *)(this + 0xc));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(int *)(this + 0x20) = param_5;
  this[0x40] = (ClientRecord)0x0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(uint *)(this + 0x10) = (uVar3 & 0x7ff) >> 3;
  __cond = operator_new(0x30);
  pthread_condattr_init(apStack_2c);
  pthread_condattr_setpshared(apStack_2c,0);
  pthread_condattr_setclock(apStack_2c,1);
  pthread_cond_init(__cond,apStack_2c);
  pthread_condattr_destroy(apStack_2c);
  *(_struct_16 **)(this + 0x44) = &__cond->__data;
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(__pthread_mutex_s **)(this + 0x48) = &__mutex->__data;
  uVar2 = init(this,param_1,param_2,param_3,param_4,
               (param_2 * *(int *)(this + 0x18) * param_5) / 1000);
  *(undefined4 *)(this + 0x50) = uVar2;
  return this;
}
