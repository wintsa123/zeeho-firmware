// 功能：构造 ClientTrack 对象。
// 名称：ClientTrack
// 地址：0x285cc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::ClientTrack(char const*, int, audio::audio_decoder_parameter_t*, int) */

ClientTrack * __thiscall
ClientTrack::ClientTrack
          (ClientTrack *this,char *param_1,int param_2,audio_decoder_parameter_t *param_3,
          int param_4)

{
  undefined4 uVar1;
  pthread_cond_t *ppVar2;
  pthread_mutex_t *__mutex;
  char *pcVar3;
  RemoteCall *pRVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  pthread_condattr_t pStack_44;
  PerformanceChecker aPStack_40 [28];

  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR_clear_00044cc8;
  AudioAutoDump::AudioAutoDump((AudioAutoDump *)(this + 0x54),'\x03',param_1,true);
  PerformanceChecker::PerformanceChecker
            (aPStack_40,"src/ClientTrack.cpp","ClientTrack",0x75,0x14,(char *)0x0);
  iVar5 = *(int *)(param_3 + 0xc);
  iVar7 = *(int *)(param_3 + 4);
  uVar1 = *(undefined4 *)param_3;
  *(int *)(this + 0xc) = iVar5;
  uVar6 = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 8) = uVar6;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x44] = (ClientTrack)0x0;
  *(int *)(this + 0x10) = iVar7 * iVar5 >> 3;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x78] = (ClientTrack)0x0;
  *(undefined4 *)(this + 0x18) = 100;
  ppVar2 = operator_new(0x30);
  pthread_condattr_init(&pStack_44);
  pthread_condattr_setpshared(&pStack_44,0);
  pthread_condattr_setclock(&pStack_44,1);
  pthread_cond_init(ppVar2,&pStack_44);
  pthread_condattr_destroy(&pStack_44);
  *(_struct_16 **)(this + 0x48) = &ppVar2->__data;
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(__pthread_mutex_s **)(this + 0x4c) = &__mutex->__data;
  ppVar2 = operator_new(0x30);
  pthread_condattr_init(&pStack_44);
  pthread_condattr_setpshared(&pStack_44,0);
  pthread_condattr_setclock(&pStack_44,1);
  pthread_cond_init(ppVar2,&pStack_44);
  pthread_condattr_destroy(&pStack_44);
  *(_struct_16 **)(this + 0x2c) = &ppVar2->__data;
  pcVar3 = strdup(param_1);
  this[0x30] = (ClientTrack)0x1;
  *(char **)(this + 0x80) = pcVar3;
  pRVar4 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar4,0x102,notifierCallbackFunc,this,param_1);
  *(RemoteCall **)(this + 4) = pRVar4;
  uVar1 = init(this,param_2,param_3,param_4);
  *(undefined4 *)(this + 0x7c) = uVar1;
  PerformanceChecker::~PerformanceChecker(aPStack_40);
  return this;
}
