/* Ghidra decompilation; not original vendor source. */
/* Program: libmessage_queue.so.2.0.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001151c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION prepare @ 0001153c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::prepare(int param_1)

{
  prepare(param_1);
  return;
}



/* FUNCTION incStrong @ 00011548 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION sendMessage @ 00011554 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::sendMessage(sp *param_1,Message *param_2)

{
  sendMessage(param_1,param_2);
  return;
}



/* FUNCTION ~MessageQueue @ 00011560 */

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this);
  return;
}



/* FUNCTION Thread @ 0001156c */

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
  Thread(this,param_1);
  return;
}



/* FUNCTION ~sp @ 00011584 */

void __thiscall android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION __assert_fail @ 00011590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION usleep @ 0001159c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION free @ 000115a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION __android_log_print @ 000115b4 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 000115c0 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION decStrong @ 000115dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 000115e8 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION ~Thread @ 000115f4 */

void __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}



/* FUNCTION requestExitAndWait @ 00011610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::requestExitAndWait(void)

{
  requestExitAndWait();
  return;
}



/* FUNCTION pollOnce @ 0001161c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
  pollOnce(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION ~RefBase @ 00011628 */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}



/* FUNCTION ~sp @ 00011634 */

void __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION strdup @ 00011640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION RefBase @ 0001164c */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}



/* FUNCTION sendMessageDelayed @ 00011658 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::sendMessageDelayed(longlong param_1,sp *param_2,Message *param_3)

{
  sendMessageDelayed(param_1,param_2,param_3);
  return;
}



/* FUNCTION operator.delete @ 00011664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION __cxa_finalize @ 00011670 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 0001167c */

/* WARNING: Removing unreachable block (ram,0x00011690) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000116a0 @ 000116a0 */

/* WARNING: Removing unreachable block (ram,0x000116b0) */
/* WARNING: Removing unreachable block (ram,0x000116b6) */

void FUN_000116a0(void)

{
  return;
}



/* FUNCTION FUN_000116cc @ 000116cc */

/* WARNING: Removing unreachable block (ram,0x000116e4) */
/* WARNING: Removing unreachable block (ram,0x000116ea) */

void FUN_000116cc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011700 */

void _FINI_0(void)

{
  if (DAT_00023090 == '\0') {
    __cxa_finalize(DAT_0002308c);
    FUN_000116a0();
    DAT_00023090 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011740 */

/* WARNING: Removing unreachable block (ram,0x000116e4) */
/* WARNING: Removing unreachable block (ram,0x000116ea) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION threadLoop @ 00011744 */

/* service_utils::MessageQueue::threadLoop() */

undefined4 __thiscall service_utils::MessageQueue::threadLoop(MessageQueue *this)

{
  android::Looper::pollOnce(*(int *)(this + 0xc),*(int **)(this + 0x10),(int *)0x0,(void **)0x0);
  return 1;
}



/* FUNCTION threadLoop @ 0001175c */

/* virtual thunk to service_utils::MessageQueue::threadLoop() */

void __thiscall service_utils::MessageQueue::threadLoop(MessageQueue *this)

{
  threadLoop(this + *(int *)(*(int *)this + -0x20));
  return;
}



/* FUNCTION FUN_0001176e @ 0001176e */

int * FUN_0001176e(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *param_1 = (int)param_2;
  return param_1;
}



/* FUNCTION stop @ 0001179c */

/* service_utils::MessageQueue::stop() */

void __thiscall service_utils::MessageQueue::stop(MessageQueue *this)

{
  android::Thread::requestExitAndWait();
  if (*(void **)(this + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}



/* FUNCTION sendMessage @ 000117c0 */

/* service_utils::MessageQueue::sendMessage(unsigned int) */

void service_utils::MessageQueue::sendMessage(uint param_1)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x26,
                  "void service_utils::MessageQueue::sendMessage(uintptr_t)");
  }
  android::Looper::sendMessage(*(sp **)(param_1 + 0xc),(Message *)(param_1 + 8));
  return;
}



/* FUNCTION sendMessageDelayed @ 000117f8 */

/* service_utils::MessageQueue::sendMessageDelayed(unsigned int, long long) */

void service_utils::MessageQueue::sendMessageDelayed(uint param_1,longlong param_2)

{
  undefined4 in_r1;
  undefined8 uStack_10;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_10 = param_2;
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x2d,
                  "void service_utils::MessageQueue::sendMessageDelayed(uintptr_t, nsecs_t)");
  }
  uStack_10 = CONCAT44(in_r1,(sp *)param_2);
  android::Looper::sendMessageDelayed
            (CONCAT44((int)&uStack_10 + 4,*(int *)(param_1 + 0xc)),(sp *)param_2,
             (Message *)((ulonglong)param_2 >> 0x20));
  return;
}



/* FUNCTION removeMessage @ 00011830 */

/* service_utils::MessageQueue::removeMessage(unsigned int) */

void service_utils::MessageQueue::removeMessage(uint param_1)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x35,
                  "void service_utils::MessageQueue::removeMessage(uintptr_t)");
  }
  android::Looper::removeMessages(*(sp **)(param_1 + 0xc),param_1 + 8);
  return;
}



/* FUNCTION sendMessage @ 00011864 */

/* service_utils::MessageQueue::sendMessage(android::sp<android::MessageHandler> const&, unsigned
   int) */

void service_utils::MessageQueue::sendMessage(sp *param_1,uint param_2)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x3b,
                  "void service_utils::MessageQueue::sendMessage(const android::sp<android::MessageHandler>&, uintptr_t)"
                 );
  }
  android::Looper::sendMessage(*(sp **)(param_1 + 0xc),(Message *)param_2);
  return;
}



/* FUNCTION sendMessageDelayed @ 00011898 */

/* service_utils::MessageQueue::sendMessageDelayed(android::sp<android::MessageHandler> const&,
   unsigned int, long long) */

void service_utils::MessageQueue::sendMessageDelayed(sp *param_1,uint param_2,longlong param_3)

{
  sp *in_stack_00000000;
  Message *in_stack_00000004;
  
  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x41,
                  "void service_utils::MessageQueue::sendMessageDelayed(const android::sp<android::MessageHandler>&, uintptr_t, nsecs_t)"
                 );
  }
  android::Looper::sendMessageDelayed
            (CONCAT44(param_2,*(int *)(param_1 + 0xc)),in_stack_00000000,in_stack_00000004);
  return;
}



/* FUNCTION removeMessage @ 000118d4 */

/* service_utils::MessageQueue::removeMessage(android::sp<android::MessageHandler> const&, unsigned
   int) */

void service_utils::MessageQueue::removeMessage(sp *param_1,uint param_2)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x47,
                  "void service_utils::MessageQueue::removeMessage(const android::sp<android::MessageHandler>&, uintptr_t)"
                 );
  }
  android::Looper::removeMessages(*(sp **)(param_1 + 0xc),param_2);
  return;
}



/* FUNCTION waitReady @ 00011900 */

/* service_utils::MessageQueue::waitReady() */

undefined4 service_utils::MessageQueue::waitReady(void)

{
  int in_r0;
  int iVar1;
  
  iVar1 = 0x1f5;
  while( true ) {
    if (*(int *)(in_r0 + 0xc) != 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    usleep(1000);
  }
  __android_log_print(6,"MessageQueue",
                      "message queue is not ready in expect time, why? system hal?, wait=%d",0);
  return 0;
}



/* FUNCTION start @ 0001193c */

/* service_utils::MessageQueue::start() */

undefined4 service_utils::MessageQueue::start(void)

{
  int *in_r0;
  undefined4 in_r3;
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  
  (**(code **)(*(int *)((int)in_r0 + *(int *)(*in_r0 + -0xc)) + 8))
            (*(int *)(*in_r0 + -0xc) + (int)in_r0,in_r0[1],0);
  iVar1 = 0x1f5;
  while( true ) {
    if (in_r0[3] != 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    usleep(1000);
  }
  __android_log_print(6,"MessageQueue",
                      "message queue is not ready in expect time, why? system hal?, wait=%d",0,in_r3
                      ,unaff_r4,unaff_r5,unaff_lr);
  return 0;
}



/* FUNCTION ~sp @ 0001195e */

/* android::sp<android::MessageHandler>::~sp() */

sp<android::MessageHandler> * __thiscall
android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 00011978 */

/* android::sp<android::Looper>::~sp() */

sp<android::Looper> * __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}



/* FUNCTION MessageQueue @ 0001198c */

/* service_utils::MessageQueue::MessageQueue(android::sp<android::MessageHandler> const&, int, char
   const*) */

MessageQueue * __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 0x7c));
  android::Thread::Thread((Thread *)(this + 0x18),true);
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)this = 0x22e7c;
  *(undefined4 *)(this + 0x18) = 0x22eac;
  *(undefined4 *)(this + 0x7c) = 0x22ee0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_0001176e(this + 8,*(undefined4 *)param_1);
  pcVar1 = strdup(param_3);
  *(char **)(this + 4) = pcVar1;
  return this;
}



/* FUNCTION ~MessageQueue @ 00011ac8 */

/* WARNING: Removing unreachable block (ram,0x00011ab2) */
/* WARNING: Removing unreachable block (ram,0x00011aa0) */
/* WARNING: Removing unreachable block (ram,0x00011aa8) */
/* WARNING: Removing unreachable block (ram,0x00011a86) */
/* service_utils::MessageQueue::~MessageQueue() */

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 8) = 0;
  free(*(void **)(this + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0xc));
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(this + 8));
  return this;
}



/* FUNCTION ~MessageQueue @ 00011ad0 */

/* WARNING: Removing unreachable block (ram,0x00011a36) */
/* WARNING: Removing unreachable block (ram,0x00011a3e) */
/* WARNING: Removing unreachable block (ram,0x00011a4a) */
/* service_utils::MessageQueue::~MessageQueue() */

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  int *piVar1;
  
  *(undefined4 *)this = 0x22e7c;
  *(undefined4 *)(this + 0x18) = 0x22eac;
  *(undefined4 *)(this + 0x7c) = 0x22ee0;
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 8) = 0;
  free(*(void **)(this + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0xc));
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(this + 8));
  android::Thread::~Thread((Thread *)(this + 0x18));
  android::RefBase::~RefBase((RefBase *)(this + 0x7c));
  return this;
}



/* FUNCTION ~MessageQueue @ 00011ad8 */

/* virtual thunk to service_utils::MessageQueue::~MessageQueue() */

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~MessageQueue @ 00011aea */

/* virtual thunk to service_utils::MessageQueue::~MessageQueue() */

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0x10));
  return;
}



/* FUNCTION ~MessageQueue @ 00011afc */

/* service_utils::MessageQueue::~MessageQueue() */

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this);
  operator_delete(this,0x88);
  return this;
}



/* FUNCTION ~MessageQueue @ 00011b10 */

/* virtual thunk to service_utils::MessageQueue::~MessageQueue() */

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~MessageQueue @ 00011b22 */

/* virtual thunk to service_utils::MessageQueue::~MessageQueue() */

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0x10));
  return;
}



/* FUNCTION readyToRun @ 00011b34 */

/* service_utils::MessageQueue::readyToRun() */

undefined4 service_utils::MessageQueue::readyToRun(void)

{
  int in_r0;
  void *in_r1;
  void *local_1c [2];
  
  local_1c[0] = in_r1;
  android::Looper::prepare((int)local_1c);
  if (local_1c[0] != (void *)0x0) {
    android::RefBase::incStrong(local_1c[0]);
  }
  if (*(void **)(in_r0 + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(in_r0 + 0xc));
  }
  *(void **)(in_r0 + 0xc) = local_1c[0];
  android::sp<android::Looper>::~sp((sp<android::Looper> *)local_1c);
  return 0;
}



/* FUNCTION readyToRun @ 00011b78 */

/* virtual thunk to service_utils::MessageQueue::readyToRun() */

void __thiscall service_utils::MessageQueue::readyToRun(MessageQueue *this)

{
  readyToRun();
  return;
}



/* FUNCTION MessageQueue @ 00011b8a */

/* service_utils::MessageQueue::MessageQueue(android::sp<android::MessageHandler> const&, int, char
   const*) */

MessageQueue * __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *in_stack_00000000;
  
  iVar1 = *(int *)param_1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar4;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0x10)) = uVar3;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(char **)(this + 0x10) = param_3;
  FUN_0001176e(this + 8,*(undefined4 *)param_2,param_2,param_3,param_3);
  pcVar2 = strdup(in_stack_00000000);
  *(char **)(this + 4) = pcVar2;
  return this;
}



/* FUNCTION _DT_FINI @ 00011bd8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION prepare @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::prepare(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION incStrong @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sendMessage @ 00024008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::sendMessage(sp *param_1,Message *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onFirstRef() */

void android::RefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Thread @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION requestExit @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::Thread::requestExit() */

void android::Thread::requestExit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onLastStrongRef(void const*) */

void android::RefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION run @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::Thread::run(char const*, int, unsigned int) */

void android::Thread::run(char *param_1,int param_2,uint param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Thread @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Thread::~Thread(Thread *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION removeMessages @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::removeMessages(sp *param_1,int param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION requestExitAndWait @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::requestExitAndWait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pollOnce @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~RefBase @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00024068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RefBase @ 0002406c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sendMessageDelayed @ 00024070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::sendMessageDelayed(longlong param_1,sp *param_2,Message *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastWeakRef @ 00024078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onLastWeakRef(void const*) */

void android::RefBase::onLastWeakRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 0002407c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::RefBase::onIncStrongAttempted(unsigned int, void const*) */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00024080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readyToRun @ 00024084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::Thread::readyToRun() */

void android::Thread::readyToRun(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00024088 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


