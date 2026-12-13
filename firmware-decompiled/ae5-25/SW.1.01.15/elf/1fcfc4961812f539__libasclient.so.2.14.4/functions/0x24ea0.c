// 功能：构造 ClientSink 对象。
// 名称：ClientSink
// 地址：0x24ea0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::ClientSink(char const*, int, int, int, int, int) */

ClientSink * __thiscall
ClientSink::ClientSink
          (ClientSink *this,char *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6)

{
  char *pcVar1;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex;
  RemoteCall *pRVar2;
  undefined4 uVar3;
  uchar uVar4;
  pthread_condattr_t pStack_44;
  PerformanceChecker aPStack_40 [28];

  *(undefined4 *)(this + 0x34) = 0;
  *(undefined ***)this = &PTR_clear_00044b58;
  if (param_6 < 1) {
    uVar4 = '\x01';
  }
  else {
    uVar4 = '\x02';
  }
  AudioAutoDump::AudioAutoDump((AudioAutoDump *)(this + 0x50),uVar4,param_1,true);
  PerformanceChecker::PerformanceChecker
            (aPStack_40,"src/ClientSink.cpp","ClientSink",0x23,0x14,(char *)0x0);
  pcVar1 = strdup(param_1);
  *(int *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 0x78) = 0;
  *(int *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(int *)(this + 0x14) = param_5;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (ClientSink)0x0;
  *(undefined4 *)(this + 0x18) = 100;
  *(char **)(this + 4) = pcVar1;
  __cond = operator_new(0x30);
  pthread_condattr_init(&pStack_44);
  pthread_condattr_setpshared(&pStack_44,0);
  pthread_condattr_setclock(&pStack_44,1);
  pthread_cond_init(__cond,&pStack_44);
  pthread_condattr_destroy(&pStack_44);
  *(_struct_16 **)(this + 0x3c) = &__cond->__data;
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(__pthread_mutex_s **)(this + 0x40) = &__mutex->__data;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (ClientSink)0x0;
  this[0x4d] = (ClientSink)(param_2 == -0x7ffffffb);
  if (param_2 != -0x7ffffffb) {
    pcVar1 = "buffered";
  }
  else {
    pcVar1 = "realtime";
  }
  audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 4),"src/ClientSink.cpp","ClientSink",0x3d,
             "MainAudioTrack:%s\n",pcVar1);
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (ClientSink)0x0;
  pRVar2 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar2,0x101,notifierCallbackFunc,this,param_1);
  *(RemoteCall **)(this + 8) = pRVar2;
  uVar3 = init(this,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)(this + 0x44) = uVar3;
  PerformanceChecker::~PerformanceChecker(aPStack_40);
  return this;
}
