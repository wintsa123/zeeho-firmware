// 功能：构造 ClientRecordRt 对象。
// 名称：ClientRecordRt
// 地址：0x230b8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::ClientRecordRt(char const*, int, audio::audio_uplink_parameter_t*, int) */

ClientRecordRt * __thiscall
ClientRecordRt::ClientRecordRt
          (ClientRecordRt *this,char *param_1,int param_2,audio_uplink_parameter_t *param_3,
          int param_4)

{
  pthread_mutex_t *__mutex;
  RemoteCall *pRVar1;
  pthread_cond_t *__cond;
  sem_t *__sem;
  int iVar2;
  undefined4 uVar3;
  pthread_condattr_t pStack_2c;

  *(undefined ***)this = &PTR_clear_00044af0;
  AudioAutoDump::AudioAutoDump((AudioAutoDump *)(this + 0xb8),'\x05',param_1,true);
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x98) = 0xffffffff;
  *(undefined4 *)(this + 0x9c) = 0xffffffff;
  strncpy((char *)(this + 0x20),param_1,0x20);
  *(undefined8 *)(this + 0x40) = 0;
  this[0x3f] = (ClientRecordRt)0x0;
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(__pthread_mutex_s **)(this + 0x60) = &__mutex->__data;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x203,notifierCallbackFunc,this,param_1);
  *(undefined8 *)(this + 0x88) = 0;
  *(RemoteCall **)(this + 0xe0) = pRVar1;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  this[0xac] = (ClientRecordRt)0x0;
  *(undefined4 *)(this + 4) = 0xffffffff;
  __cond = operator_new(0x30);
  pthread_condattr_init(&pStack_2c);
  pthread_condattr_setpshared(&pStack_2c,0);
  pthread_condattr_setclock(&pStack_2c,1);
  pthread_cond_init(__cond,&pStack_2c);
  pthread_condattr_destroy(&pStack_2c);
  *(_struct_16 **)(this + 0xb0) = &__cond->__data;
  *(undefined4 *)(this + 0xb4) = 0;
  __sem = operator_new(0x10);
  iVar2 = sem_init(__sem,0,0);
  if (iVar2 == -1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","AudioSemaphore",0x33
               ,"init sem failed\n");
  }
  *(char **)(this + 0x78) = __sem->__size;
  *(undefined8 *)(this + 0x7c) = 0;
  uVar3 = init(this,param_2,param_3,param_4);
  *(undefined4 *)(this + 0xdc) = uVar3;
  this[0xe4] = (ClientRecordRt)0x0;
  *(undefined4 *)(this + 0xe8) = 0;
  return this;
}
