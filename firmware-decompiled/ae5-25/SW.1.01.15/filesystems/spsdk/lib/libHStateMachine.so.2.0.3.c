/* Ghidra decompilation; not original vendor source. */
/* Program: libHStateMachine.so.2.0.3 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000180f4 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION sem_init @ 00018114 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*> @ 00018120 */

LogRec * std::__uninitialized_copy<false>::
         __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                   (LogRec *param_1,LogRec *param_2,LogRec *param_3)

{
  LogRec *pLVar1;
  
  pLVar1 = __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                     (param_1,param_2,param_3);
  return pLVar1;
}



/* FUNCTION _M_realloc_insert<HierarchicalStateMachine::LogRec_const&> @ 0001812c */

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>(void)

{
  _M_realloc_insert<HierarchicalStateMachine::LogRec_const&>();
  return;
}



/* FUNCTION ~vector @ 00018138 */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  ~vector(this);
  return;
}



/* FUNCTION addState @ 00018144 */

void __thiscall
HierarchicalStateMachine::SmHandler::addState
          (SmHandler *this,shared_ptr *param_1,shared_ptr *param_2)

{
  addState(this,param_1,param_2);
  return;
}



/* FUNCTION Looper @ 00018150 */

void __thiscall HierarchicalStateMachine::Looper::Looper(Looper *this)

{
  Looper(this);
  return;
}



/* FUNCTION string @ 0001815c */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  string(this,param_1);
  return;
}



/* FUNCTION SmHandler @ 00018168 */

void __thiscall
HierarchicalStateMachine::SmHandler::SmHandler
          (SmHandler *this,StateMachine *param_1,weak_ptr *param_2)

{
  SmHandler(this,param_1,param_2);
  return;
}



/* FUNCTION setName @ 00018174 */

void __thiscall HierarchicalStateMachine::Looper::setName(Looper *this,char *param_1)

{
  setName(this,param_1);
  return;
}



/* FUNCTION performTransitions @ 00018180 */

void __thiscall
HierarchicalStateMachine::SmHandler::performTransitions
          (SmHandler *this,shared_ptr *param_1,Message *param_2)

{
  performTransitions(this,param_1,param_2);
  return;
}



/* FUNCTION putRef @ 0001818c */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef
               (void)

{
  putRef();
  return;
}



/* FUNCTION operator.new[] @ 00018198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}



/* FUNCTION update @ 000181a4 */

void __thiscall
HierarchicalStateMachine::LogRec::update
          (LogRec *this,StateMachine *param_1,Message *param_2,string *param_3,shared_ptr *param_4,
          shared_ptr *param_5,shared_ptr *param_6)

{
  update(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION __cxa_begin_catch @ 000181c0 */

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}



/* FUNCTION requestStop @ 000181cc */

void __thiscall HierarchicalStateMachine::Looper::requestStop(Looper *this)

{
  requestStop(this);
  return;
}



/* FUNCTION setTarget @ 000181d8 */

void __thiscall HierarchicalStateMachine::Message::setTarget(Message *this,weak_ptr *param_1)

{
  setTarget(this,param_1);
  return;
}



/* FUNCTION __throw_out_of_range_fmt @ 000181e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_out_of_range_fmt(char *param_1,...)

{
  __throw_out_of_range_fmt(param_1);
  return;
}



/* FUNCTION __aeabi_ldivmod @ 000181f0 */

void __aeabi_ldivmod(void)

{
  __aeabi_ldivmod();
  return;
}



/* FUNCTION operator= @ 000181fc */

void __thiscall std::__cxx11::string::operator=(string *this,char *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION stop @ 00018208 */

void __thiscall HierarchicalStateMachine::Looper::stop(Looper *this)

{
  stop(this);
  return;
}



/* FUNCTION moveTempStateStackToStateStack @ 00018214 */

void __thiscall HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack(SmHandler *this)

{
  moveTempStateStackToStateStack(this);
  return;
}



/* FUNCTION insert @ 00018220 */

void __thiscall
std::__cxx11::
list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::insert(void)

{
  insert();
  return;
}



/* FUNCTION sendMessageDelayed @ 0001822c */

void HierarchicalStateMachine::Handler::sendMessageDelayed(Message *param_1,longlong param_2)

{
  sendMessageDelayed(param_1,param_2);
  return;
}



/* FUNCTION ~Handler @ 00018238 */

void __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  ~Handler(this);
  return;
}



/* FUNCTION __destroy<HierarchicalStateMachine::Message*> @ 00018244 */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
               (Message *param_1,Message *param_2)

{
  __destroy<HierarchicalStateMachine::Message*>(param_1,param_2);
  return;
}



/* FUNCTION clock_gettime @ 00018250 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION ~Semaphore @ 0001825c */

void __thiscall Semaphore::~Semaphore(Semaphore *this)

{
  ~Semaphore(this);
  return;
}



/* FUNCTION sendMessage @ 00018268 */

void __thiscall HierarchicalStateMachine::Handler::sendMessage(Handler *this,Message *param_1)

{
  sendMessage(this,param_1);
  return;
}



/* FUNCTION putRef @ 00018280 */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef(void)

{
  putRef();
  return;
}



/* FUNCTION sched_yield @ 0001828c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;
  
  iVar1 = sched_yield();
  return iVar1;
}



/* FUNCTION sched_yield @ 00018290 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;
  
  iVar1 = sched_yield();
  return iVar1;
}



/* FUNCTION post @ 0001829c */

void HierarchicalStateMachine::Looper::post(Message *param_1,longlong param_2)

{
  post(param_1,param_2);
  return;
}



/* FUNCTION Mutex @ 000182a8 */

void __thiscall HierarchicalStateMachine::Mutex::Mutex(Mutex *this)

{
  Mutex(this);
  return;
}



/* FUNCTION ~Autolock @ 000182b4 */

void __thiscall HierarchicalStateMachine::Autolock::~Autolock(Autolock *this)

{
  ~Autolock(this);
  return;
}



/* FUNCTION setName @ 000182c0 */

void HierarchicalStateMachine::Thread::setName(char *param_1)

{
  setName(param_1);
  return;
}



/* FUNCTION _M_realloc_insert<HierarchicalStateMachine::Message_const&> @ 000182cc */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
_M_realloc_insert<HierarchicalStateMachine::Message_const&>(void)

{
  _M_realloc_insert<HierarchicalStateMachine::Message_const&>();
  return;
}



/* FUNCTION _M_unhook @ 000182d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_unhook(void)

{
  _M_unhook();
  return;
}



/* FUNCTION __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*> @ 000182e4 */

string * std::__uninitialized_copy<false>::
         __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                   (void)

{
  string *psVar1;
  
  psVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                     ();
  return psVar1;
}



/* FUNCTION putRef @ 000182f0 */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef(void)

{
  putRef();
  return;
}



/* FUNCTION string @ 000182fc */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  string(this,param_1);
  return;
}



/* FUNCTION shared_ptr @ 00018308 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::WorkItem> *this,shared_ptr *param_1)

{
  shared_ptr(this,param_1);
  return;
}



/* FUNCTION ~Looper @ 00018314 */

void __thiscall HierarchicalStateMachine::Looper::~Looper(Looper *this)

{
  ~Looper(this);
  return;
}



/* FUNCTION sendMessageAtFrontOfQueue @ 00018320 */

void __thiscall
HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue(Handler *this,Message *param_1)

{
  sendMessageAtFrontOfQueue(this,param_1);
  return;
}



/* FUNCTION push_back @ 0001832c */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::push_back(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
            *this,shared_ptr *param_1)

{
  push_back(this,param_1);
  return;
}



/* FUNCTION ~WorkQueueThread @ 00018338 */

void __thiscall
HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread(WorkQueueThread *this)

{
  ~WorkQueueThread(this);
  return;
}



/* FUNCTION operator= @ 00018344 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,shared_ptr *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION ~Message @ 00018350 */

void __thiscall HierarchicalStateMachine::Message::~Message(Message *this)

{
  ~Message(this);
  return;
}



/* FUNCTION join @ 0001835c */

void __thiscall HierarchicalStateMachine::Thread::join(Thread *this)

{
  join(this);
  return;
}



/* FUNCTION pthread_cond_wait @ 00018368 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION __throw_length_error @ 00018374 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_length_error(char *param_1)

{
  __throw_length_error(param_1);
  return;
}



/* FUNCTION operator= @ 00018380 */

void __thiscall
HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=
          (weak_ptr<HierarchicalStateMachine::base> *this,weak_ptr *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION operator.delete @ 00018390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION Message @ 0001839c */

void __thiscall HierarchicalStateMachine::Message::Message(Message *this,Message *param_1)

{
  Message(this,param_1);
  return;
}



/* FUNCTION pthread_cond_timedwait @ 000183a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}



/* FUNCTION lock @ 000183b4 */

void __thiscall HierarchicalStateMachine::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}



/* FUNCTION putRef @ 000183c0 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this)

{
  putRef(this);
  return;
}



/* FUNCTION cleanupAfterQuitting @ 000183cc */

void __thiscall HierarchicalStateMachine::SmHandler::cleanupAfterQuitting(SmHandler *this)

{
  cleanupAfterQuitting(this);
  return;
}



/* FUNCTION ~AutoTrace @ 000183d8 */

void __thiscall HierarchicalStateMachine::AutoTrace::~AutoTrace(AutoTrace *this)

{
  ~AutoTrace(this);
  return;
}



/* FUNCTION vector @ 000183e4 */

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
       *this,vector *param_1)

{
  vector(this,param_1);
  return;
}



/* FUNCTION __assert_fail @ 000183f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>> @ 000183fc */

void std::
     _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
     ::
     _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
               (pair_conflict *param_1)

{
  _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
            (param_1);
  return;
}



/* FUNCTION ~SmHandler @ 00018408 */

void __thiscall HierarchicalStateMachine::SmHandler::~SmHandler(SmHandler *this)

{
  ~SmHandler(this);
  return;
}



/* FUNCTION LogRec @ 00018414 */

void __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this,LogRec *param_1)

{
  LogRec(this,param_1);
  return;
}



/* FUNCTION operator= @ 00018424 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
          (shared_ptr<HierarchicalStateMachine::State> *this,shared_ptr *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION start @ 00018430 */

void __thiscall HierarchicalStateMachine::Thread::start(Thread *this)

{
  start(this);
  return;
}



/* FUNCTION _M_clear @ 0001843c */

void __thiscall
std::__cxx11::
_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::_M_clear(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
           *this)

{
  _M_clear(this);
  return;
}



/* FUNCTION ~LogRec @ 00018448 */

void __thiscall HierarchicalStateMachine::LogRec::~LogRec(LogRec *this)

{
  ~LogRec(this);
  return;
}



/* FUNCTION __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*> @ 00018454 */

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
            (param_1,param_2);
  return;
}



/* FUNCTION ~LooperThread @ 00018460 */

void __thiscall HierarchicalStateMachine::Looper::LooperThread::~LooperThread(LooperThread *this)

{
  ~LooperThread(this);
  return;
}



/* FUNCTION Autolock @ 0001846c */

void __thiscall HierarchicalStateMachine::Autolock::Autolock(Autolock *this,Mutex *param_1)

{
  Autolock(this,param_1);
  return;
}



/* FUNCTION sem_destroy @ 00018478 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION start @ 00018484 */

void HierarchicalStateMachine::Looper::start(int param_1)

{
  start(param_1);
  return;
}



/* FUNCTION _Deque_base @ 00018490 */

void __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
              *this)

{
  _Deque_base(this);
  return;
}



/* FUNCTION gettimeofday @ 0001849c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION setupInitialStateStack @ 000184a8 */

void __thiscall HierarchicalStateMachine::SmHandler::setupInitialStateStack(SmHandler *this)

{
  setupInitialStateStack(this);
  return;
}



/* FUNCTION clear @ 000184b4 */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
clear(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
      *this)

{
  clear(this);
  return;
}



/* FUNCTION getCurrentState @ 000184c0 */

void HierarchicalStateMachine::SmHandler::getCurrentState(void)

{
  getCurrentState();
  return;
}



/* FUNCTION __android_log_print @ 000184cc */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION shared_ptr @ 000184d8 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,StateInfo *param_1)

{
  shared_ptr(this,param_1);
  return;
}



/* FUNCTION __gxx_personality_v0 @ 000184e4 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 000184f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_mutex_unlock @ 000184f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION putRef @ 00018500 */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef(void)

{
  putRef();
  return;
}



/* FUNCTION AutoTrace @ 0001850c */

void __thiscall
HierarchicalStateMachine::AutoTrace::AutoTrace
          (AutoTrace *this,char *param_1,char *param_2,bool param_3)

{
  AutoTrace(this,param_1,param_2,param_3);
  return;
}



/* FUNCTION operator= @ 00018518 */

void __thiscall HierarchicalStateMachine::Message::operator=(Message *this,Message *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION Handler @ 00018524 */

void __thiscall HierarchicalStateMachine::Handler::Handler(Handler *this,weak_ptr *param_1)

{
  Handler(this,param_1);
  return;
}



/* FUNCTION pthread_setschedparam @ 00018530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_setschedparam(__target_thread,__policy,__param);
  return iVar1;
}



/* FUNCTION postAtFrontOfQueue @ 0001853c */

void HierarchicalStateMachine::Looper::postAtFrontOfQueue(Message *param_1,longlong param_2)

{
  postAtFrontOfQueue(param_1,param_2);
  return;
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 00018548 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_insert_and_rebalance(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION completeConstruction @ 00018554 */

void __thiscall HierarchicalStateMachine::SmHandler::completeConstruction(SmHandler *this)

{
  completeConstruction(this);
  return;
}



/* FUNCTION quit @ 00018560 */

void __thiscall HierarchicalStateMachine::SmHandler::quit(SmHandler *this)

{
  quit(this);
  return;
}



/* FUNCTION pthread_mutex_lock @ 0001856c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 00018570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strlen @ 0001857c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&> @ 00018588 */

void __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
          (deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
           *this,shared_ptr *param_1)

{
  _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
            (this,param_1);
  return;
}



/* FUNCTION __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*> @ 00018594 */

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;
  
  psVar1 = __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (param_1,param_2,param_3);
  return psVar1;
}



/* FUNCTION shared_ptr @ 000185a0 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,shared_ptr *param_1)

{
  shared_ptr(this,param_1);
  return;
}



/* FUNCTION __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*> @ 000185ac */

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (param_1,param_2);
  return;
}



/* FUNCTION putRef @ 000185b8 */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef
               (void)

{
  putRef();
  return;
}



/* FUNCTION LogRec @ 000185c4 */

void __thiscall
HierarchicalStateMachine::LogRec::LogRec
          (LogRec *this,StateMachine *param_1,Message *param_2,string *param_3,shared_ptr *param_4,
          shared_ptr *param_5,shared_ptr *param_6)

{
  LogRec(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION pthread_create @ 000185d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION pthread_cond_signal @ 000185dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION LogRec @ 000185e8 */

void __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this,LogRec *param_1)

{
  LogRec(this,param_1);
  return;
}



/* FUNCTION __throw_bad_alloc @ 000185f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_alloc(void)

{
  __throw_bad_alloc();
  return;
}



/* FUNCTION createSmHandler @ 00018600 */

void __thiscall
HierarchicalStateMachine::SmHandler::createSmHandler
          (SmHandler *this,StateMachine *param_1,shared_ptr *param_2)

{
  createSmHandler(this,param_1,param_2);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 0001860c */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION pthread_cond_destroy @ 00018618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION setupTempStateStackWithStatesToEnter @ 00018624 */

void HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(shared_ptr *param_1)

{
  setupTempStateStackWithStatesToEnter(param_1);
  return;
}



/* FUNCTION pthread_mutex_destroy @ 00018630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION checkParams @ 0001864c */

void HierarchicalStateMachine::Handler::checkParams(Message *param_1)

{
  checkParams(param_1);
  return;
}



/* FUNCTION Message @ 00018658 */

void __thiscall
HierarchicalStateMachine::Message::Message(Message *this,weak_ptr *param_1,int param_2)

{
  Message(this,param_1,param_2);
  return;
}



/* FUNCTION yield @ 00018664 */

void HierarchicalStateMachine::Thread::yield(void)

{
  yield();
  return;
}



/* FUNCTION clear @ 00018670 */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::clear(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
        *this)

{
  clear(this);
  return;
}



/* FUNCTION add @ 00018680 */

void HierarchicalStateMachine::atomic::add(int *param_1,int param_2)

{
  add(param_1,param_2);
  return;
}



/* FUNCTION putRef @ 0001868c */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef(void)

{
  putRef();
  return;
}



/* FUNCTION pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true> @ 00018698 */

void __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
          (pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
           *this,shared_ptr *param_1,shared_ptr *param_2)

{
  pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
            (this,param_1,param_2);
  return;
}



/* FUNCTION _M_erase @ 000186a4 */

void __thiscall
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::_M_erase(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           *this,_Rb_tree_node *param_1)

{
  _M_erase(this,param_1);
  return;
}



/* FUNCTION pthread_mutex_init @ 000186b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION __cxa_end_catch @ 000186bc */

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}



/* FUNCTION operator= @ 000186c8 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this,WorkQueueImpl *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION obtainMessage @ 000186d4 */

void HierarchicalStateMachine::Handler::obtainMessage(int param_1,weak_ptr *param_2)

{
  obtainMessage(param_1,param_2);
  return;
}



/* FUNCTION up @ 000186e0 */

void __thiscall Semaphore::up(Semaphore *this)

{
  up(this);
  return;
}



/* FUNCTION _S_copy_chars @ 000186ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_S_copy_chars(char *param_1,char *param_2,char *param_3)

{
  _S_copy_chars(param_1,param_2,param_3);
  return;
}



/* FUNCTION quitNow @ 000186f8 */

void __thiscall HierarchicalStateMachine::SmHandler::quitNow(SmHandler *this)

{
  quitNow(this);
  return;
}



/* FUNCTION obtainMessage @ 00018704 */

void HierarchicalStateMachine::Handler::obtainMessage(int param_1)

{
  obtainMessage(param_1);
  return;
}



/* FUNCTION loop @ 00018710 */

void __thiscall HierarchicalStateMachine::Looper::loop(Looper *this)

{
  loop(this);
  return;
}



/* FUNCTION ~vector @ 0001871c */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::~vector(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          *this)

{
  ~vector(this);
  return;
}



/* FUNCTION ~pair @ 00018728 */

void __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::~pair(pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
        *this)

{
  ~pair(this);
  return;
}



/* FUNCTION operator- @ 00018734 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  operator-(param_1,param_2);
  return;
}



/* FUNCTION pthread_condattr_destroy @ 00018740 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_condattr_destroy(__attr);
  return iVar1;
}



/* FUNCTION processMsg @ 0001874c */

void HierarchicalStateMachine::SmHandler::processMsg(Message *param_1)

{
  processMsg(param_1);
  return;
}



/* FUNCTION dec @ 00018758 */

void HierarchicalStateMachine::reference_count::dec(void)

{
  dec();
  return;
}



/* FUNCTION invokeEnterMethods @ 00018764 */

void __thiscall HierarchicalStateMachine::SmHandler::invokeEnterMethods(SmHandler *this,int param_1)

{
  invokeEnterMethods(this,param_1);
  return;
}



/* FUNCTION __destroy<HierarchicalStateMachine::LogRec*> @ 00018770 */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
               (LogRec *param_1,LogRec *param_2)

{
  __destroy<HierarchicalStateMachine::LogRec*>(param_1,param_2);
  return;
}



/* FUNCTION _M_hook @ 0001877c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_hook(_List_node_base *param_1)

{
  _M_hook(param_1);
  return;
}



/* FUNCTION operator= @ 00018788 */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,vector *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION ~Handler @ 00018794 */

void __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  ~Handler(this);
  return;
}



/* FUNCTION Message @ 000187a0 */

void __thiscall HierarchicalStateMachine::Message::Message(Message *this,int param_1)

{
  Message(this,param_1);
  return;
}



/* FUNCTION __dynamic_cast @ 000187ac */

void __dynamic_cast(void)

{
  __dynamic_cast();
  return;
}



/* FUNCTION ~_Deque_base @ 000187b8 */

void __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
               *this)

{
  ~_Deque_base(this);
  return;
}



/* FUNCTION promote @ 000187c4 */

void HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote(void)

{
  promote();
  return;
}



/* FUNCTION __destroy<std::__cxx11::string*> @ 000187d0 */

void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  __destroy<std::__cxx11::string*>(param_1,param_2);
  return;
}



/* FUNCTION _Rb_tree_increment @ 000187dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  _Rb_tree_increment(param_1);
  return;
}



/* FUNCTION memmove @ 000187e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION down @ 000187f4 */

void __thiscall Semaphore::down(Semaphore *this)

{
  down(this);
  return;
}



/* FUNCTION transitionTo @ 00018800 */

void __thiscall
HierarchicalStateMachine::SmHandler::transitionTo(SmHandler *this,shared_ptr *param_1)

{
  transitionTo(this,param_1);
  return;
}



/* FUNCTION Semaphore @ 0001880c */

void __thiscall Semaphore::Semaphore(Semaphore *this)

{
  Semaphore(this);
  return;
}



/* FUNCTION _Rb_tree_decrement @ 00018818 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
  _Rb_tree_decrement(param_1);
  return;
}



/* FUNCTION ~vector @ 00018824 */

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
~vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
        *this)

{
  ~vector(this);
  return;
}



/* FUNCTION _M_dispose @ 00018830 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_dispose(void)

{
  _M_dispose();
  return;
}



/* FUNCTION add @ 0001883c */

void __thiscall
HierarchicalStateMachine::atomic::add
          (atomic *this,int *param_1,int param_2,int *param_3,int param_4)

{
  add(this,param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION GetNowUs @ 00018848 */

void HierarchicalStateMachine::Looper::GetNowUs(void)

{
  GetNowUs();
  return;
}



/* FUNCTION setObj @ 00018854 */

void __thiscall HierarchicalStateMachine::Handler::setObj(Handler *this,weak_ptr *param_1)

{
  setObj(this,param_1);
  return;
}



/* FUNCTION shared_ptr @ 00018860 */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::State> *this,shared_ptr *param_1)

{
  shared_ptr(this,param_1);
  return;
}



/* FUNCTION ~Thread @ 0001886c */

void __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}



/* FUNCTION sem_post @ 00018878 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION pthread_condattr_init @ 00018884 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_condattr_init(__attr);
  return iVar1;
}



/* FUNCTION find @ 00018890 */

void __thiscall
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::find(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
       *this,shared_ptr *param_1)

{
  find(this,param_1);
  return;
}



/* FUNCTION operator= @ 0001889c */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
          (shared_ptr<HierarchicalStateMachine::State> *this,State *param_1)

{
  operator=(this,param_1);
  return;
}



/* FUNCTION snprintf @ 000188a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION pthread_cond_init @ 000188b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION ~deque @ 000188c0 */

void __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~deque(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
         *this)

{
  ~deque(this);
  return;
}



/* FUNCTION _M_create @ 000188cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
  _M_create(param_1,param_2);
  return;
}



/* FUNCTION operator.delete @ 000188d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION __cxa_rethrow @ 000188e4 */

void __cxa_rethrow(void)

{
  __cxa_rethrow();
  return;
}



/* FUNCTION __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*> @ 000188f0 */

Message * std::__uninitialized_copy<false>::
          __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                    (Message *param_1,Message *param_2,Message *param_3)

{
  Message *pMVar1;
  
  pMVar1 = __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                     (param_1,param_2,param_3);
  return pMVar1;
}



/* FUNCTION ~vector @ 000188fc */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
~vector(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
        *this)

{
  ~vector(this);
  return;
}



/* FUNCTION pthread_condattr_setclock @ 00018908 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
  int iVar1;
  
  iVar1 = pthread_condattr_setclock(__attr,__clock_id);
  return iVar1;
}



/* FUNCTION operator.new @ 00018914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION operator.delete[] @ 00018920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1,uint param_2)

{
  operator_delete__(param_1,param_2);
  return;
}



/* FUNCTION _M_assign @ 0001892c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_assign(string *param_1)

{
  _M_assign(param_1);
  return;
}



/* FUNCTION unlock @ 00018938 */

void __thiscall HierarchicalStateMachine::Mutex::unlock(Mutex *this)

{
  unlock(this);
  return;
}



/* FUNCTION promote @ 00018944 */

void HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote(void)

{
  promote();
  return;
}



/* FUNCTION invokeExitMethods @ 00018950 */

void __thiscall
HierarchicalStateMachine::SmHandler::invokeExitMethods(SmHandler *this,shared_ptr *param_1)

{
  invokeExitMethods(this,param_1);
  return;
}



/* FUNCTION __cxa_finalize @ 0001895c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION putRef @ 00018968 */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef(void)

{
  putRef();
  return;
}



/* FUNCTION ~Thread @ 00018974 */

void __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}



/* FUNCTION ~Mutex @ 00018980 */

void __thiscall HierarchicalStateMachine::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}



/* FUNCTION ~StateMachine @ 0001898c */

void __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  ~StateMachine(this);
  return;
}



/* FUNCTION LogRec @ 00018998 */

void __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this)

{
  LogRec(this);
  return;
}



/* FUNCTION sem_wait @ 000189a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION pthread_join @ 000189b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION add @ 000189bc */

void __thiscall
HierarchicalStateMachine::SmHandler::LogRecords::add
          (LogRecords *this,StateMachine *param_1,Message *param_2,string *param_3,
          shared_ptr *param_4,shared_ptr *param_5,shared_ptr *param_6)

{
  add(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION entry @ 000189c8 */

/* WARNING: Removing unreachable block (ram,0x000189dc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000189ec @ 000189ec */

/* WARNING: Removing unreachable block (ram,0x000189fc) */
/* WARNING: Removing unreachable block (ram,0x00018a02) */

void FUN_000189ec(void)

{
  return;
}



/* FUNCTION FUN_00018a18 @ 00018a18 */

/* WARNING: Removing unreachable block (ram,0x00018a30) */
/* WARNING: Removing unreachable block (ram,0x00018a36) */

void FUN_00018a18(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00018a4c */

void _FINI_0(void)

{
  if (DAT_0002f338 == '\0') {
    __cxa_finalize(DAT_0002f334);
    FUN_000189ec();
    DAT_0002f338 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00018a8c */

/* WARNING: Removing unreachable block (ram,0x00018a30) */
/* WARNING: Removing unreachable block (ram,0x00018a36) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION ~base @ 00018a90 */

/* HierarchicalStateMachine::base::~base() */

base * __thiscall HierarchicalStateMachine::base::~base(base *this)

{
  return this;
}



/* FUNCTION enter @ 00018a92 */

/* HierarchicalStateMachine::State::enter() */

void HierarchicalStateMachine::State::enter(void)

{
  return;
}



/* FUNCTION exit @ 00018a94 */

/* HierarchicalStateMachine::State::exit() */

void HierarchicalStateMachine::State::exit(void)

{
  return;
}



/* FUNCTION processMessage @ 00018a96 */

/* HierarchicalStateMachine::SmHandler::HaltingState::processMessage(HierarchicalStateMachine::Message&)
    */

undefined4 HierarchicalStateMachine::SmHandler::HaltingState::processMessage(Message *param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return 1;
}



/* FUNCTION processMessage @ 00018aa4 */

/* HierarchicalStateMachine::SmHandler::QuittingState::processMessage(HierarchicalStateMachine::Message&)
    */

undefined4 HierarchicalStateMachine::SmHandler::QuittingState::processMessage(Message *param_1)

{
  return 0;
}



/* FUNCTION recordLogRec @ 00018aa8 */

/* HierarchicalStateMachine::StateMachine::recordLogRec(HierarchicalStateMachine::Message&) */

undefined4 HierarchicalStateMachine::StateMachine::recordLogRec(Message *param_1)

{
  return 1;
}



/* FUNCTION ~QuittingState @ 00018aac */

/* HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState() */

QuittingState * __thiscall
HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState(QuittingState *this)

{
  return this;
}



/* FUNCTION ~HaltingState @ 00018aae */

/* HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState() */

HaltingState * __thiscall
HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState(HaltingState *this)

{
  return this;
}



/* FUNCTION ~QuittingState @ 00018ab0 */

/* HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState() */

QuittingState * __thiscall
HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState(QuittingState *this)

{
  operator_delete(this,4);
  return this;
}



/* FUNCTION ~HaltingState @ 00018abe */

/* HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState() */

HaltingState * __thiscall
HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState(HaltingState *this)

{
  operator_delete(this,8);
  return this;
}



/* FUNCTION ~base @ 00018acc */

/* HierarchicalStateMachine::base::~base() */

base * __thiscall HierarchicalStateMachine::base::~base(base *this)

{
  operator_delete(this,4);
  return this;
}



/* FUNCTION FUN_00018ada @ 00018ada */

void FUN_00018ada(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  HierarchicalStateMachine::atomic::add(param_1,1);
  return;
}



/* FUNCTION FUN_00018ae4 @ 00018ae4 */

void FUN_00018ae4(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  int iStack_c;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_10 = param_3;
    iStack_c = param_4;
    HierarchicalStateMachine::atomic::add((atomic *)&local_10,piVar1,0,piVar1 + 1,-1);
    if (local_10 == 0 && iStack_c == 0) {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,8);
      }
      *param_1 = 0;
    }
  }
  return;
}



/* FUNCTION FUN_00018b16 @ 00018b16 */

void FUN_00018b16(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  HierarchicalStateMachine::atomic::add((int *)(param_1 + 4),1);
  return;
}



/* FUNCTION FUN_00018b22 @ 00018b22 */

void FUN_00018b22(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}



/* FUNCTION FUN_00018b2a @ 00018b2a */

void FUN_00018b2a(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}



/* FUNCTION FUN_00018b32 @ 00018b32 */

uint * FUN_00018b32(uint *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *local_14;
  
  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  local_14 = (char *)strlen(param_2);
  pcVar2 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar2);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}



/* FUNCTION getName[abi:cxx11] @ 00018b78 */

/* HierarchicalStateMachine::SmHandler::QuittingState::getName[abi:cxx11]() */

QuittingState * __thiscall
HierarchicalStateMachine::SmHandler::QuittingState::getName_abi_cxx11_(QuittingState *this)

{
  FUN_00018b32(this,"QuittingState");
  return this;
}



/* FUNCTION getName[abi:cxx11] @ 00018b8c */

/* HierarchicalStateMachine::SmHandler::HaltingState::getName[abi:cxx11]() */

HaltingState * __thiscall
HierarchicalStateMachine::SmHandler::HaltingState::getName_abi_cxx11_(HaltingState *this)

{
  FUN_00018b32(this,"HaltingState");
  return this;
}



/* FUNCTION dec @ 00018ba0 */

/* HierarchicalStateMachine::reference_count::dec() */

void HierarchicalStateMachine::reference_count::dec(void)

{
  atomic *in_r0;
  int *in_r1;
  
  atomic::add(in_r0,in_r1,-1,in_r1 + 1,0);
  return;
}



/* FUNCTION ~Handler @ 00018bb8 */

/* HierarchicalStateMachine::Handler::~Handler() */

Handler * __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  *(undefined **)this = &DAT_0002eddc;
  FUN_00018ae4(this + 0xc);
  FUN_00018ae4(this + 4);
  return this;
}



/* FUNCTION ~Handler @ 00018be0 */

/* HierarchicalStateMachine::Handler::~Handler() */

Handler * __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  ~Handler(this);
  operator_delete(this,0x14);
  return this;
}



/* FUNCTION AutoTrace @ 00018bf4 */

/* HierarchicalStateMachine::AutoTrace::AutoTrace(char const*, char const*, bool) */

AutoTrace * __thiscall
HierarchicalStateMachine::AutoTrace::AutoTrace
          (AutoTrace *this,char *param_1,char *param_2,bool param_3)

{
  *(undefined4 *)(this + 4) = 0;
  this[8] = (AutoTrace)0x0;
  *(AutoTrace **)this = this + 8;
  this[0x20] = (AutoTrace)0x0;
  *(AutoTrace **)(this + 0x18) = this + 0x20;
  *(undefined4 *)(this + 0x1c) = 0;
  std::__cxx11::string::operator=((string *)this,param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),param_2);
  this[0x30] = (AutoTrace)param_3;
  return this;
}



/* FUNCTION ~AutoTrace @ 00018c42 */

/* HierarchicalStateMachine::AutoTrace::~AutoTrace() */

AutoTrace * __thiscall HierarchicalStateMachine::AutoTrace::~AutoTrace(AutoTrace *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}



/* FUNCTION onQuitting @ 00018c58 */

/* HierarchicalStateMachine::StateMachine::onQuitting() */

void HierarchicalStateMachine::StateMachine::onQuitting(void)

{
  AutoTrace aAStack_3c [52];
  
  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","onQuitting",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}



/* FUNCTION onHalting @ 00018c80 */

/* HierarchicalStateMachine::StateMachine::onHalting() */

void HierarchicalStateMachine::StateMachine::onHalting(void)

{
  AutoTrace aAStack_3c [52];
  
  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","onHalting",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}



/* FUNCTION unhandledMessage @ 00018ca8 */

/* HierarchicalStateMachine::StateMachine::unhandledMessage(HierarchicalStateMachine::Message&) */

void HierarchicalStateMachine::StateMachine::unhandledMessage(Message *param_1)

{
  AutoTrace aAStack_3c [52];
  
  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","unhandledMessage",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}



/* FUNCTION haltedProcessMessage @ 00018cd0 */

/* HierarchicalStateMachine::StateMachine::haltedProcessMessage(HierarchicalStateMachine::Message&)
    */

void HierarchicalStateMachine::StateMachine::haltedProcessMessage(Message *param_1)

{
  AutoTrace aAStack_3c [52];
  
  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","haltedProcessMessage",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}



/* FUNCTION LogRec @ 00018cf8 */

/* HierarchicalStateMachine::LogRec::LogRec() */

void __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this)

{
  *(LogRec **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (LogRec)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}



/* FUNCTION invokeEnterMethods @ 00018d18 */

/* HierarchicalStateMachine::SmHandler::invokeEnterMethods(int) */

void __thiscall HierarchicalStateMachine::SmHandler::invokeEnterMethods(SmHandler *this,int param_1)

{
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","invokeEnterMethods",true);
  for (; param_1 <= *(int *)(this + 0xa0); param_1 = param_1 + 1) {
    (**(code **)(**(int **)(*(int *)(*(int *)(this + 0x94) + param_1 * 8 + 4) + 4) + 8))();
    *(undefined1 *)(*(int *)(*(int *)(this + 0x94) + param_1 * 8 + 4) + 0x10) = 1;
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION obtainMessage @ 00018d80 */

/* HierarchicalStateMachine::StateMachine::obtainMessage(int) */

int HierarchicalStateMachine::StateMachine::obtainMessage(int param_1)

{
  int iVar1;
  int in_r1;
  
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      Handler::obtainMessage(param_1);
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("smHandler!=NULL","StateMachine.cpp",0x265,
                "HierarchicalStateMachine::Message HierarchicalStateMachine::StateMachine::obtainMessage(int)"
               );
}



/* FUNCTION sendMessage @ 00018de4 */

/* HierarchicalStateMachine::StateMachine::sendMessage(HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::StateMachine::sendMessage(StateMachine *this,Message *param_1)

{
  Handler *this_00;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","sendMessage",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (Handler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (Handler *)0x0) {
      Handler::sendMessage(this_00,param_1);
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION sendMessageAtFrontOfQueue @ 00018e50 */

/* HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(HierarchicalStateMachine::Message&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue
          (StateMachine *this,Message *param_1)

{
  Handler *this_00;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","sendMessageAtFrontOfQueue",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (Handler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (Handler *)0x0) {
      Handler::sendMessageAtFrontOfQueue(this_00,param_1);
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION sendMessageDelayed @ 00018ebc */

/* HierarchicalStateMachine::StateMachine::sendMessageDelayed(HierarchicalStateMachine::Message&,
   long long) */

void HierarchicalStateMachine::StateMachine::sendMessageDelayed(Message *param_1,longlong param_2)

{
  Message *pMVar1;
  AutoTrace aAStack_54 [56];
  
  AutoTrace::AutoTrace(aAStack_54,"StateMachine","sendMessageDelayed",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    pMVar1 = (Message *)
             __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (pMVar1 != (Message *)0x0) {
      Handler::sendMessageDelayed(pMVar1,param_2);
    }
  }
  AutoTrace::~AutoTrace(aAStack_54);
  return;
}



/* FUNCTION setLogOnlyTransitions @ 00018f3c */

/* HierarchicalStateMachine::StateMachine::setLogOnlyTransitions(bool) */

void __thiscall
HierarchicalStateMachine::StateMachine::setLogOnlyTransitions(StateMachine *this,bool param_1)

{
  int iVar1;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","setLogOnlyTransitions",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      *(bool *)(iVar1 + 0x34) = param_1;
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION getLogRecSize @ 00018f98 */

/* HierarchicalStateMachine::StateMachine::getLogRecSize() */

int __thiscall HierarchicalStateMachine::StateMachine::getLogRecSize(StateMachine *this)

{
  int iVar1;
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","getLogRecSize",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 2) * -0x11111111;
      goto LAB_00018fdc;
    }
  }
  iVar1 = 0;
LAB_00018fdc:
  AutoTrace::~AutoTrace(aAStack_44);
  return iVar1;
}



/* FUNCTION getLogRecCount @ 00019004 */

/* HierarchicalStateMachine::StateMachine::getLogRecCount() */

undefined4 __thiscall HierarchicalStateMachine::StateMachine::getLogRecCount(StateMachine *this)

{
  int iVar1;
  undefined4 uVar2;
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","getLogRecCount",true);
  if (*(int *)(this + 0x10) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return uVar2;
}



/* FUNCTION shared_ptr @ 00019064 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const&) */

shared_ptr<HierarchicalStateMachine::State> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::State> *this,shared_ptr *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_00018ada();
  return this;
}



/* FUNCTION getCurrentState @ 00019078 */

/* HierarchicalStateMachine::SmHandler::getCurrentState() */

void HierarchicalStateMachine::SmHandler::getCurrentState(void)

{
  shared_ptr<HierarchicalStateMachine::State> *in_r0;
  int in_r1;
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"SmHandler","getCurrentState",true);
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            (in_r0,*(shared_ptr **)(*(int *)(in_r1 + 0x94) + *(int *)(in_r1 + 0xa0) * 8 + 4));
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION getCurrentState @ 000190c8 */

/* HierarchicalStateMachine::StateMachine::getCurrentState() */

void HierarchicalStateMachine::StateMachine::getCurrentState(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","getCurrentState",true);
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      SmHandler::getCurrentState();
      goto LAB_00019112;
    }
  }
  *in_r0 = 0;
  in_r0[1] = 0;
LAB_00019112:
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION shared_ptr @ 0001913c */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&) */

shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,shared_ptr *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_00018ada();
  return this;
}



/* FUNCTION shared_ptr @ 00019150 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(HierarchicalStateMachine::SmHandler::StateInfo*)
    */

shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,StateInfo *param_1)

{
  undefined4 *puVar1;
  
  *(StateInfo **)(this + 4) = param_1;
  if (param_1 == (StateInfo *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = operator_new(8);
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return this;
}



/* FUNCTION putRef @ 00019170 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef(void)

{
  int *in_r0;
  int in_r1;
  
  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    if (piRam00000004 != (int *)0x0) {
      (**(code **)(*piRam00000004 + 4))();
    }
    piRam00000004 = (int *)0x0;
  }
  return;
}



/* FUNCTION promote @ 000191a6 */

/* HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote() const */

void HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 *in_r1;
  
  *in_r0 = 0;
  in_r0[1] = 0;
  piVar1 = (int *)*in_r1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    atomic::add(piVar1,1);
    in_r0[1] = in_r1[1];
    *in_r0 = *in_r1;
  }
  return;
}



/* FUNCTION ~StateMachine @ 000191d8 */

/* HierarchicalStateMachine::StateMachine::~StateMachine() */

StateMachine * __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  Looper *this_00;
  AutoTrace aAStack_44 [52];
  
  *(undefined ***)this = &PTR__StateMachine_0002ee4c;
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","~StateMachine",true);
  if (*(int *)(this + 8) != 0) {
    this_00 = (Looper *)__dynamic_cast(*(int *)(this + 8),&base::typeinfo,&Looper::typeinfo,0);
    if (this_00 != (Looper *)0x0) {
      Looper::stop(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  return this;
}



/* FUNCTION ~StateMachine @ 00019250 */

/* HierarchicalStateMachine::StateMachine::~StateMachine() */

StateMachine * __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  ~StateMachine(this);
  operator_delete(this,0x14);
  return this;
}



/* FUNCTION putRef @ 00019264 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef(void)

{
  int *in_r0;
  int in_r1;
  
  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    if (piRam00000004 != (int *)0x0) {
      (**(code **)(*piRam00000004 + 4))();
    }
    piRam00000004 = (int *)0x0;
  }
  return;
}



/* FUNCTION operator= @ 0001929a */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const&) */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
          (shared_ptr<HierarchicalStateMachine::State> *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  
  putRef();
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar1;
  FUN_00018ada();
  return;
}



/* FUNCTION update @ 000192b4 */

/* HierarchicalStateMachine::LogRec::update(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::Message&, std::__cxx11::string&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

void __thiscall
HierarchicalStateMachine::LogRec::update
          (LogRec *this,StateMachine *param_1,Message *param_2,string *param_3,shared_ptr *param_4,
          shared_ptr *param_5,shared_ptr *param_6)

{
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0x20);
  *(StateMachine **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::string::_M_assign((string *)(this + 0xc));
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x24),param_4);
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x2c),param_5);
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x34),param_6);
  return;
}



/* FUNCTION transitionTo @ 000192f8 */

/* HierarchicalStateMachine::SmHandler::transitionTo(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::SmHandler::transitionTo(SmHandler *this,shared_ptr *param_1)

{
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"SmHandler","transitionTo",true);
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0xe4),param_1);
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION transitionTo @ 00019338 */

/* HierarchicalStateMachine::StateMachine::transitionTo(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::transitionTo(StateMachine *this,shared_ptr *param_1)

{
  SmHandler *this_00;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","transitionTo",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::transitionTo(this_00,param_1);
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION setInitialState @ 000193a4 */

/* HierarchicalStateMachine::StateMachine::setInitialState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::setInitialState(StateMachine *this,shared_ptr *param_1)

{
  int iVar1;
  AutoTrace aAStack_80 [52];
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_80,"StateMachine","setInitialState",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_4c,"SmHandler","setInitialState",true);
      shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0xdc),param_1);
      AutoTrace::~AutoTrace(aAStack_4c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_80);
  return;
}



/* FUNCTION transitionToHaltingState @ 0001943c */

/* HierarchicalStateMachine::StateMachine::transitionToHaltingState() */

void __thiscall HierarchicalStateMachine::StateMachine::transitionToHaltingState(StateMachine *this)

{
  int iVar1;
  AutoTrace aAStack_80 [52];
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_80,"StateMachine","transitionToHaltingState",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_4c,"SmHandler","transitionToHaltingState",true);
      shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0xe4),
                 (shared_ptr *)(iVar1 + 0xb4));
      AutoTrace::~AutoTrace(aAStack_4c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_80);
  return;
}



/* FUNCTION operator= @ 000194d0 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::State*)
    */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
          (shared_ptr<HierarchicalStateMachine::State> *this,State *param_1)

{
  undefined4 *puVar1;
  
  putRef();
  *(State **)(this + 4) = param_1;
  if (param_1 == (State *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = operator_new(8);
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return;
}



/* FUNCTION pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true> @ 000194f4 */

/* std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   >::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,
   true>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&) */

pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
* __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
          (pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
           *this,shared_ptr *param_1,shared_ptr *param_2)

{
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)this,param_1);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)(this + 8),param_2);
  return this;
}



/* FUNCTION LogRec @ 00019518 */

/* HierarchicalStateMachine::LogRec::LogRec(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::Message&, std::__cxx11::string&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

LogRec * __thiscall
HierarchicalStateMachine::LogRec::LogRec
          (LogRec *this,StateMachine *param_1,Message *param_2,string *param_3,shared_ptr *param_4,
          shared_ptr *param_5,shared_ptr *param_6)

{
  *(LogRec **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (LogRec)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  update(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return this;
}



/* FUNCTION ~LogRec @ 00019572 */

/* HierarchicalStateMachine::LogRec::~LogRec() */

LogRec * __thiscall HierarchicalStateMachine::LogRec::~LogRec(LogRec *this)

{
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::__cxx11::string::_M_dispose();
  return this;
}



/* FUNCTION invokeExitMethods @ 00019598 */

/* HierarchicalStateMachine::SmHandler::invokeExitMethods(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&)
    */

void __thiscall
HierarchicalStateMachine::SmHandler::invokeExitMethods(SmHandler *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;
  int iVar2;
  shared_ptr<HierarchicalStateMachine::State> asStack_54 [4];
  int *local_50;
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","invokeExitMethods",true);
  if (*(int *)(*(int *)(this + 0x94) + *(int *)(this + 0xa0) * 8 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mStateStack[mStateStackTopIndex] != NULL","StateMachine.cpp",0x164,
                  "void HierarchicalStateMachine::SmHandler::invokeExitMethods(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&)"
                 );
  }
  while ((-1 < *(int *)(this + 0xa0) &&
         (psVar1 = *(shared_ptr **)(*(int *)(this + 0x94) + *(int *)(this + 0xa0) * 8 + 4),
         *(int *)(psVar1 + 4) != *(int *)(*(int *)(param_1 + 4) + 4)))) {
    shared_ptr<HierarchicalStateMachine::State>::shared_ptr(asStack_54,psVar1);
    (**(code **)(*local_50 + 0xc))();
    iVar2 = *(int *)(this + 0xa0);
    *(undefined1 *)(*(int *)(*(int *)(this + 0x94) + iVar2 * 8 + 4) + 0x10) = 0;
    *(int *)(this + 0xa0) = iVar2 + -1;
    shared_ptr<HierarchicalStateMachine::State>::putRef();
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION LogRec @ 0001965c */

/* HierarchicalStateMachine::LogRec::LogRec(HierarchicalStateMachine::LogRec&&) */

LogRec * __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this,LogRec *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  std::__cxx11::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x24),
             (shared_ptr *)(param_1 + 0x24));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x2c),
             (shared_ptr *)(param_1 + 0x2c));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x34),
             (shared_ptr *)(param_1 + 0x34));
  return this;
}



/* FUNCTION LogRec @ 000196c8 */

/* HierarchicalStateMachine::LogRec::LogRec(HierarchicalStateMachine::LogRec const&) */

LogRec * __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this,LogRec *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  std::__cxx11::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x24),
             (shared_ptr *)(param_1 + 0x24));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x2c),
             (shared_ptr *)(param_1 + 0x2c));
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0x34),
             (shared_ptr *)(param_1 + 0x34));
  return this;
}



/* FUNCTION getLogRec @ 00019734 */

/* HierarchicalStateMachine::StateMachine::getLogRec(int) */

int HierarchicalStateMachine::StateMachine::getLogRec(int param_1)

{
  int iVar1;
  int in_r1;
  uint uVar2;
  int in_r2;
  uint uVar3;
  undefined8 uVar4;
  AutoTrace aAStack_cc [52];
  LogRec aLStack_98 [60];
  LogRec aLStack_5c [64];
  
  AutoTrace::AutoTrace(aAStack_cc,"StateMachine","getLogRec",true);
  LogRec::LogRec(aLStack_98);
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      LogRec::LogRec(aLStack_5c);
      uVar2 = *(int *)(iVar1 + 0x2c) + in_r2;
      if (*(int *)(iVar1 + 0x28) <= (int)uVar2) {
        uVar2 = uVar2 - *(int *)(iVar1 + 0x28);
      }
      uVar4 = CONCAT44(uVar2,*(int *)(iVar1 + 0x1c));
      uVar3 = (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 2) * -0x11111111;
      if ((int)uVar2 < (int)uVar3) {
        if (uVar3 <= uVar2) {
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
          LogRec::~LogRec(aLStack_5c);
          LogRec::~LogRec(aLStack_98);
          AutoTrace::~AutoTrace(aAStack_cc);
          uVar4 = __cxa_end_cleanup();
        }
        LogRec::LogRec((LogRec *)param_1,
                       (LogRec *)((int)((ulonglong)uVar4 >> 0x20) * 0x3c + (int)uVar4));
      }
      else {
        LogRec::LogRec((LogRec *)param_1,aLStack_5c);
      }
      LogRec::~LogRec(aLStack_5c);
      goto LAB_000197da;
    }
  }
  LogRec::LogRec((LogRec *)param_1,aLStack_98);
LAB_000197da:
  LogRec::~LogRec(aLStack_98);
  AutoTrace::~AutoTrace(aAStack_cc);
  return param_1;
}



/* FUNCTION putRef @ 00019824 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef(void)

{
  int *in_r0;
  int in_r1;
  
  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    if (piRam00000004 != (int *)0x0) {
      (**(code **)(*piRam00000004 + 4))();
    }
    piRam00000004 = (int *)0x0;
  }
  return;
}



/* FUNCTION putRef @ 0001985a */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef
               (void)

{
  void *pvVar1;
  int *in_r0;
  int in_r1;
  
  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    pvVar1 = pvRam00000004;
    if (pvRam00000004 != (void *)0x0) {
      shared_ptr<HierarchicalStateMachine::State>::putRef();
      shared_ptr<HierarchicalStateMachine::State>::putRef();
      operator_delete(pvVar1,0x14);
    }
    pvRam00000004 = (void *)0x0;
  }
  return;
}



/* FUNCTION ~pair @ 000198a0 */

/* std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >::~pair()
    */

pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
* __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::~pair(pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
        *this)

{
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  return this;
}



/* FUNCTION operator= @ 000198b4 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&) */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  
  putRef();
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar1;
  FUN_00018ada();
  return;
}



/* FUNCTION moveTempStateStackToStateStack @ 000198d0 */

/* HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack() */

int __thiscall HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack(SmHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","moveTempStateStackToStateStack",true);
  iVar3 = *(int *)(this + 0xa0);
  iVar2 = *(int *)(this + 0xb0);
  iVar1 = iVar3 + 1;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
               (*(int *)(this + 0x94) + iVar1 * 8),(shared_ptr *)(*(int *)(this + 0xa4) + iVar2 * 8)
              );
    iVar1 = iVar1 + 1;
  }
  *(int *)(this + 0xa0) = iVar1 + -1;
  AutoTrace::~AutoTrace(aAStack_4c);
  return iVar3 + 1;
}



/* FUNCTION putRef @ 00019940 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef(void)

{
  int *in_r0;
  int in_r1;
  
  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    if (piRam00000004 != (int *)0x0) {
      (**(code **)(*piRam00000004 + 4))();
    }
    piRam00000004 = (int *)0x0;
  }
  return;
}



/* FUNCTION find @ 00019976 */

/* std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,
   std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >,
   std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> >,
   std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >
   >::find(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const&) */

_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
* __thiscall
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::find(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
       *this,shared_ptr *param_1)

{
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  *p_Var1;
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  *p_Var2;
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  *p_Var3;
  
  p_Var3 = this + 4;
  p_Var1 = p_Var3;
  p_Var2 = *(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
             **)(this + 8);
  while (p_Var2 != (_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                    *)0x0) {
    if (*(uint *)(p_Var2 + 0x14) < *(uint *)(param_1 + 4)) {
      p_Var2 = *(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                 **)(p_Var2 + 0xc);
    }
    else {
      p_Var1 = p_Var2;
      p_Var2 = *(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                 **)(p_Var2 + 8);
    }
  }
  if ((p_Var3 != p_Var1) && (*(uint *)(param_1 + 4) < *(uint *)(p_Var1 + 0x14))) {
    p_Var1 = p_Var3;
  }
  return p_Var1;
}



/* FUNCTION processMsg @ 000199a0 */

/* HierarchicalStateMachine::SmHandler::processMsg(HierarchicalStateMachine::Message&) */

Message * HierarchicalStateMachine::SmHandler::processMsg(Message *param_1)

{
  int iVar1;
  SmHandler *pSVar2;
  SmHandler *in_r1;
  int in_r2;
  bool bVar3;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_a0 [4];
  shared_ptr *local_9c;
  int local_94;
  AutoTrace aAStack_90 [52];
  AutoTrace aAStack_5c [56];
  
  AutoTrace::AutoTrace(aAStack_90,"SmHandler","processMsg",true);
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            (asStack_a0,(shared_ptr *)(*(int *)(in_r1 + 0x94) + *(int *)(in_r1 + 0xa0) * 8));
  AutoTrace::AutoTrace(aAStack_5c,"SmHandler","isQuit",true);
  if (*(int *)(in_r2 + 0x20) == -1) {
    bVar3 = false;
    if (*(int *)(in_r2 + 0x28) != 0) {
      weak_ptr<HierarchicalStateMachine::base>::promote();
      bVar3 = local_94 == *(int *)(in_r1 + 0x18);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
    }
  }
  else {
    bVar3 = false;
  }
  AutoTrace::~AutoTrace(aAStack_5c);
  if (bVar3) {
    transitionTo(in_r1,(shared_ptr *)(in_r1 + 0xbc));
  }
  else {
    while( true ) {
      iVar1 = (**(code **)(**(int **)(local_9c + 4) + 0x14))();
      if (iVar1 != 0) break;
      pSVar2 = (SmHandler *)
               std::
               _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
               ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                       *)(in_r1 + 0xc4),local_9c + 8);
      if (pSVar2 == in_r1 + 200) {
        (**(code **)(**(int **)(in_r1 + 0xf8) + 0x18))();
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        goto LAB_00019a84;
      }
      shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
                (asStack_a0,(shared_ptr *)(pSVar2 + 0x18));
    }
  }
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)param_1,local_9c);
LAB_00019a84:
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  AutoTrace::~AutoTrace(aAStack_90);
  return param_1;
}



/* FUNCTION setupTempStateStackWithStatesToEnter @ 00019ab8 */

/* HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

shared_ptr *
HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(shared_ptr *param_1)

{
  int iVar1;
  StateInfo *pSVar2;
  int in_r1;
  shared_ptr *in_r2;
  int iVar3;
  int iVar4;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_5c [8];
  AutoTrace aAStack_54 [56];
  
  iVar4 = in_r1 + 200;
  AutoTrace::AutoTrace(aAStack_54,"SmHandler","setupTempStateStackWithStatesToEnter",true);
  *(undefined4 *)(in_r1 + 0xb0) = 0;
  iVar1 = std::
          _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
          ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                  *)(in_r1 + 0xc4),in_r2);
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("itr != mStateInfo.end()","StateMachine.cpp",0x199,
                  "HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)"
                 );
  }
  do {
    if (*(char *)(*(int *)(iVar1 + 0x1c) + 0x10) != '\0') {
      if (iVar4 != iVar1) {
        shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
                  ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)param_1,
                   (shared_ptr *)(iVar1 + 0x18));
        goto LAB_00019b6a;
      }
      break;
    }
    iVar3 = *(int *)(in_r1 + 0xb0);
    *(int *)(in_r1 + 0xb0) = iVar3 + 1;
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
               (*(int *)(in_r1 + 0xa4) + iVar3 * 8),(shared_ptr *)(iVar1 + 0x18));
    iVar1 = std::
            _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
            ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                    *)(in_r1 + 0xc4),(shared_ptr *)(*(int *)(iVar1 + 0x1c) + 8));
  } while (iVar1 != iVar4);
  pSVar2 = operator_new(0x14);
  *(undefined4 *)pSVar2 = 0;
  *(undefined4 *)(pSVar2 + 4) = 0;
  *(undefined4 *)(pSVar2 + 8) = 0;
  *(undefined4 *)(pSVar2 + 0xc) = 0;
  pSVar2[0x10] = (StateInfo)0x0;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(asStack_5c,pSVar2);
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)param_1,
             (shared_ptr *)asStack_5c);
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
LAB_00019b6a:
  AutoTrace::~AutoTrace(aAStack_54);
  return param_1;
}



/* FUNCTION setupInitialStateStack @ 00019bac */

/* HierarchicalStateMachine::SmHandler::setupInitialStateStack() */

void __thiscall HierarchicalStateMachine::SmHandler::setupInitialStateStack(SmHandler *this)

{
  SmHandler *pSVar1;
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","setupInitialStateStack",true);
  pSVar1 = (SmHandler *)
           std::
           _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                   *)(this + 0xc4),(shared_ptr *)(this + 0xdc));
  if (this + 200 == pSVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("itr != mStateInfo.end()","StateMachine.cpp",0x1b2,
                  "void HierarchicalStateMachine::SmHandler::setupInitialStateStack()");
  }
  *(undefined4 *)(this + 0xb0) = 0;
  do {
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
               (*(int *)(this + 0xa4) + *(int *)(this + 0xb0) * 8),(shared_ptr *)(pSVar1 + 0x18));
    pSVar1 = (SmHandler *)
             std::
             _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
             ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                     *)(this + 0xc4),(shared_ptr *)(*(int *)(pSVar1 + 0x1c) + 8));
    *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
  } while (this + 200 != pSVar1);
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  moveTempStateStackToStateStack(this);
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>> @ 00019c60 */

/* std::pair<std::_Rb_tree_iterator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   bool> std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,
   std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >,
   std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> >,
   std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >
   >::_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >
   >(std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >&&) */

pair_conflict *
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::
_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          (pair_conflict *param_1)

{
  int in_r1;
  _Rb_tree_node_base *p_Var1;
  shared_ptr *in_r2;
  pair_conflict pVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  bool bVar7;
  
  p_Var6 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar7 = true;
  p_Var1 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var5 = p_Var6;
  while (p_Var3 = p_Var1, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar7 = *(uint *)(in_r2 + 4) < *(uint *)(p_Var3 + 0x14);
    if (bVar7) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var5 = p_Var3;
  }
  if (bVar7) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var5) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      goto LAB_00019c9c;
    }
  }
  else {
    p_Var1 = p_Var5;
LAB_00019c9c:
    if (*(uint *)(in_r2 + 4) <= *(uint *)(p_Var1 + 0x14)) {
      pVar2 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var1;
      goto LAB_00019caa;
    }
  }
  if (p_Var6 == p_Var5) {
    bVar7 = true;
  }
  else if (*(uint *)(in_r2 + 4) < *(uint *)(p_Var5 + 0x14)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  p_Var1 = operator_new(0x20);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::State> *)(p_Var1 + 0x10),in_r2);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)(p_Var1 + 0x18),in_r2 + 8
            );
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var1,p_Var5,p_Var6);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  pVar2 = (pair_conflict)0x1;
LAB_00019caa:
  param_1[4] = pVar2;
  return param_1;
}



/* FUNCTION addState @ 00019d2c */

/* HierarchicalStateMachine::SmHandler::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

undefined4 __thiscall
HierarchicalStateMachine::SmHandler::addState
          (SmHandler *this,shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr<HierarchicalStateMachine::State> *psVar1;
  SmHandler *pSVar2;
  StateInfo *pSVar3;
  undefined4 uVar4;
  pair_conflict apStack_74 [4];
  shared_ptr<HierarchicalStateMachine::State> *local_70;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_6c [4];
  shared_ptr<HierarchicalStateMachine::State> *local_68;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_64 [4];
  int local_60;
  AutoTrace aAStack_54 [52];
  
  AutoTrace::AutoTrace(aAStack_54,"SmHandler","addState",true);
  pSVar2 = (SmHandler *)
           std::
           _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                   *)(this + 0xc4),param_1);
  if (pSVar2 == this + 200) {
    pSVar3 = operator_new(0x14);
    *(undefined4 *)pSVar3 = 0;
    *(undefined4 *)(pSVar3 + 4) = 0;
    *(undefined4 *)(pSVar3 + 8) = 0;
    *(undefined4 *)(pSVar3 + 0xc) = 0;
    pSVar3[0x10] = (StateInfo)0x0;
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(asStack_6c,pSVar3);
    shared_ptr<HierarchicalStateMachine::State>::operator=(local_68,param_1);
    shared_ptr<HierarchicalStateMachine::State>::operator=(local_68 + 8,param_2);
    local_68[0x10] = (shared_ptr<HierarchicalStateMachine::State>)0x0;
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
              ((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
                *)asStack_64,param_1,(shared_ptr *)asStack_6c);
    std::
    _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
    ::
    _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
              (apStack_74);
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::~pair((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
             *)asStack_64);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  else {
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              (asStack_64,(shared_ptr *)(pSVar2 + 0x18));
    if (*(int *)(param_1 + 4) != *(int *)(local_60 + 4)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("state == stateInfo->state","StateMachine.cpp",0x1d1,
                    "bool HierarchicalStateMachine::SmHandler::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)"
                   );
    }
    if (*(int *)(local_60 + 0xc) != 0) {
      uVar4 = 0;
      shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
      goto LAB_00019d98;
    }
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(local_60 + 8),param_2);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)(pSVar2 + 0x18),
               (shared_ptr *)asStack_64);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  if ((*(int *)(param_2 + 4) != 0) &&
     (pSVar2 = (SmHandler *)
               std::
               _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
               ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                       *)(this + 0xc4),param_2), this + 200 == pSVar2)) {
    pSVar3 = operator_new(0x14);
    *(undefined4 *)pSVar3 = 0;
    *(undefined4 *)(pSVar3 + 4) = 0;
    *(undefined4 *)(pSVar3 + 8) = 0;
    *(undefined4 *)(pSVar3 + 0xc) = 0;
    pSVar3[0x10] = (StateInfo)0x0;
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)apStack_74,pSVar3);
    shared_ptr<HierarchicalStateMachine::State>::operator=(local_70,param_2);
    psVar1 = local_70;
    shared_ptr<HierarchicalStateMachine::State>::putRef();
    *(undefined4 *)(psVar1 + 8) = 0;
    *(undefined4 *)(psVar1 + 0xc) = 0;
    local_70[0x10] = (shared_ptr<HierarchicalStateMachine::State>)0x0;
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
              ((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
                *)asStack_64,param_2,(shared_ptr *)apStack_74);
    std::
    _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
    ::
    _M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
              ((pair_conflict *)asStack_6c);
    std::
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::~pair((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
             *)asStack_64);
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  uVar4 = 1;
LAB_00019d98:
  AutoTrace::~AutoTrace(aAStack_54);
  return uVar4;
}



/* FUNCTION addState @ 00019ecc */

/* HierarchicalStateMachine::StateMachine::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::addState(StateMachine *this,shared_ptr *param_1)

{
  SmHandler *this_00;
  undefined4 local_54;
  undefined4 uStack_50;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","addState",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      local_54 = 0;
      uStack_50 = 0;
      SmHandler::addState(this_00,param_1,(shared_ptr *)&local_54);
      shared_ptr<HierarchicalStateMachine::State>::putRef();
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION addState @ 00019f4c */

/* HierarchicalStateMachine::StateMachine::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

void __thiscall
HierarchicalStateMachine::StateMachine::addState
          (StateMachine *this,shared_ptr *param_1,shared_ptr *param_2)

{
  SmHandler *this_00;
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","addState",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::addState(this_00,param_1,param_2);
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION _M_erase @ 00019fc4 */

/* std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,
   std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >,
   std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> >,
   std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >*)
    */

void __thiscall
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::_M_erase(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::~pair((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
             *)(param_1 + 0x10));
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}



/* FUNCTION __destroy<HierarchicalStateMachine::LogRec*> @ 00019fea */

/* void 
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>(HierarchicalStateMachine::LogRec*,
   HierarchicalStateMachine::LogRec*) */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
               (LogRec *param_1,LogRec *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::LogRec::~LogRec(param_1);
  }
  return;
}



/* FUNCTION ~vector @ 0001a000 */

/* std::vector<HierarchicalStateMachine::LogRec, std::allocator<HierarchicalStateMachine::LogRec>
   >::~vector() */

vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>> *
__thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
~vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
        *this)

{
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
            (*(LogRec **)this,*(LogRec **)(this + 4));
  FUN_00018b22(*(undefined4 *)this);
  return this;
}



/* FUNCTION setLogRecSize @ 0001a018 */

/* HierarchicalStateMachine::StateMachine::setLogRecSize(int) */

void __thiscall
HierarchicalStateMachine::StateMachine::setLogRecSize(StateMachine *this,int param_1)

{
  int iVar1;
  LogRec *pLVar2;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","setLogRecSize",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x28) = param_1;
      pLVar2 = *(LogRec **)(iVar1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x30) = 0;
      if (pLVar2 != *(LogRec **)(iVar1 + 0x20)) {
        std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
                  (pLVar2,*(LogRec **)(iVar1 + 0x20));
        *(LogRec **)(iVar1 + 0x20) = pLVar2;
      }
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION vector @ 0001a088 */

/* std::vector<HierarchicalStateMachine::LogRec, std::allocator<HierarchicalStateMachine::LogRec>
   >::vector(std::vector<HierarchicalStateMachine::LogRec,
   std::allocator<HierarchicalStateMachine::LogRec> > const&) */

vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>> *
__thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
       *this,vector *param_1)

{
  LogRec *this_00;
  uint uVar1;
  uint uVar2;
  LogRec *pLVar3;
  LogRec *pLVar4;
  
  uVar2 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = ((int)uVar2 >> 2) * -0x11111111;
  this_00 = (LogRec *)0x0;
  if (uVar1 != 0) {
    if (0x2222222 < uVar1) {
      std::__throw_bad_alloc();
    }
    this_00 = operator_new(uVar2);
  }
  pLVar3 = *(LogRec **)param_1;
  pLVar4 = *(LogRec **)(param_1 + 4);
  *(LogRec **)(this + 8) = this_00 + uVar2;
  *(LogRec **)this = this_00;
  *(LogRec **)(this + 4) = this_00;
  for (; pLVar4 != pLVar3; pLVar3 = pLVar3 + 0x3c) {
    HierarchicalStateMachine::LogRec::LogRec(this_00,pLVar3);
    this_00 = this_00 + 0x3c;
  }
  *(LogRec **)(this + 4) = this_00;
  return this;
}



/* FUNCTION copyLogRecs @ 0001a108 */

/* HierarchicalStateMachine::StateMachine::copyLogRecs() */

void HierarchicalStateMachine::StateMachine::copyLogRecs(void)

{
  vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>> *in_r0;
  int iVar1;
  int in_r1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","copyLogRecs",true);
  local_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo);
    if (iVar1 != 0) {
      std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
      ::vector(in_r0,(vector *)(iVar1 + 0x1c));
      goto LAB_0001a15e;
    }
  }
  *(undefined4 *)in_r0 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  *(undefined4 *)(in_r0 + 8) = 0;
LAB_0001a15e:
  std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
  ~vector((vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
           *)&local_58);
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION __destroy<std::__cxx11::string*> @ 0001a194 */

/* void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(std::__cxx11::string*,
   std::__cxx11::string*) */

void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    std::__cxx11::string::_M_dispose();
  }
  return;
}



/* FUNCTION ~vector @ 0001a1aa */

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::~vector() */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  _Destroy_aux<false>::__destroy<std::__cxx11::string*>(*(string **)this,*(string **)(this + 4));
  FUN_00018b2a(*(undefined4 *)this);
  return this;
}



/* FUNCTION ~Message @ 0001a1c0 */

/* HierarchicalStateMachine::Message::~Message() */

Message * __thiscall HierarchicalStateMachine::Message::~Message(Message *this)

{
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  FUN_00018ae4(this + 0x2c);
  FUN_00018ae4(this + 0x24);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  return this;
}



/* FUNCTION sendMessage @ 0001a1e4 */

/* HierarchicalStateMachine::StateMachine::sendMessage(int) */

void HierarchicalStateMachine::StateMachine::sendMessage(int param_1)

{
  Handler *this;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];
  
  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessage",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    this = (Handler *)
           __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      Handler::sendMessage(this,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}



/* FUNCTION sendMessage @ 0001a26c */

/* HierarchicalStateMachine::StateMachine::sendMessage(int,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>) */

void __thiscall
HierarchicalStateMachine::StateMachine::sendMessage
          (StateMachine *this,undefined4 param_2,undefined4 *param_3)

{
  Handler *this_00;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [52];
  undefined4 local_20;
  undefined4 local_1c;
  
  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessage",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (Handler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
      local_1c = param_3[1];
      local_20 = *param_3;
      FUN_00018ada();
      Handler::sendMessage(this_00,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}



/* FUNCTION sendMessageAtFrontOfQueue @ 0001a30c */

/* HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(int) */

void HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(int param_1)

{
  Handler *this;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];
  
  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessageAtFrontOfQueue",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    this = (Handler *)
           __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      Handler::sendMessageAtFrontOfQueue(this,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}



/* FUNCTION sendMessageAtFrontOfQueue @ 0001a394 */

/* HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(int,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>) */

void __thiscall
HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue
          (StateMachine *this,undefined4 param_2,undefined4 *param_3)

{
  Handler *this_00;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [52];
  undefined4 local_20;
  undefined4 local_1c;
  
  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessageAtFrontOfQueue",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (Handler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
      local_1c = param_3[1];
      local_20 = *param_3;
      FUN_00018ada();
      Handler::sendMessageAtFrontOfQueue(this_00,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}



/* FUNCTION sendMessageDelayed @ 0001a434 */

/* HierarchicalStateMachine::StateMachine::sendMessageDelayed(int, long long) */

void HierarchicalStateMachine::StateMachine::sendMessageDelayed(int param_1,longlong param_2)

{
  Message *pMVar1;
  AutoTrace aAStack_90 [52];
  Message aMStack_5c [64];
  
  AutoTrace::AutoTrace(aAStack_90,"StateMachine","sendMessageDelayed",true);
  if (*(int *)(param_1 + 0x10) != 0) {
    pMVar1 = (Message *)
             __dynamic_cast(*(int *)(param_1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (pMVar1 != (Message *)0x0) {
      Handler::obtainMessage((int)aMStack_5c);
      Handler::sendMessageDelayed(pMVar1,param_2);
      Message::~Message(aMStack_5c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_90);
  return;
}



/* FUNCTION quit @ 0001a4c8 */

/* HierarchicalStateMachine::SmHandler::quit() */

void __thiscall HierarchicalStateMachine::SmHandler::quit(SmHandler *this)

{
  undefined4 local_90;
  undefined4 local_8c;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];
  
  AutoTrace::AutoTrace(aAStack_88,"SmHandler","quit",true);
  local_90 = *(undefined4 *)(this + 0x14);
  local_8c = *(undefined4 *)(this + 0x18);
  FUN_00018b16();
  Handler::obtainMessage((int)aMStack_54,(weak_ptr *)this);
  Handler::sendMessage((Handler *)this,aMStack_54);
  Message::~Message(aMStack_54);
  FUN_00018ae4(&local_90);
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}



/* FUNCTION quit @ 0001a540 */

/* HierarchicalStateMachine::StateMachine::quit() */

void __thiscall HierarchicalStateMachine::StateMachine::quit(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","quit",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::quit(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION quitNow @ 0001a5a8 */

/* HierarchicalStateMachine::SmHandler::quitNow() */

void __thiscall HierarchicalStateMachine::SmHandler::quitNow(SmHandler *this)

{
  undefined4 local_90;
  undefined4 local_8c;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [64];
  
  AutoTrace::AutoTrace(aAStack_88,"SmHandler","quitNow",true);
  local_90 = *(undefined4 *)(this + 0x14);
  local_8c = *(undefined4 *)(this + 0x18);
  FUN_00018b16();
  Handler::obtainMessage((int)aMStack_54,(weak_ptr *)this);
  Handler::sendMessageAtFrontOfQueue((Handler *)this,aMStack_54);
  Message::~Message(aMStack_54);
  FUN_00018ae4(&local_90);
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}



/* FUNCTION quitNow @ 0001a620 */

/* HierarchicalStateMachine::StateMachine::quitNow() */

void __thiscall HierarchicalStateMachine::StateMachine::quitNow(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","quitNow",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::quitNow(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*> @ 0001a688 */

/* std::__cxx11::string*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string*>(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string*) */

string * std::__uninitialized_copy<false>::
         __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    std::__cxx11::string::string(param_3,param_1);
    param_3 = param_3 + 0x18;
  }
  return param_3;
}



/* FUNCTION operator= @ 0001a6c0 */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001a706 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string
   > > const&) */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,vector *param_1)

{
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar1;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  string *psVar6;
  string *psVar7;
  int iVar8;
  string *psVar9;
  
  if (param_1 != (vector *)this) {
    iVar8 = *(int *)(param_1 + 4);
    psVar6 = *(string **)this;
    uVar4 = iVar8 - *(int *)param_1;
    uVar3 = ((int)uVar4 >> 3) * -0x55555555;
    if ((uint)((*(int *)(this + 8) - (int)psVar6 >> 3) * -0x55555555) < uVar3) {
      pvVar1 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)0x0;
      pvVar2 = this;
      if (uVar3 != 0) {
        if (0x5555555 < uVar3) {
          std::__throw_bad_alloc();
        }
        pvVar1 = operator_new(uVar4);
        pvVar2 = pvVar1;
      }
      __uninitialized_copy<false>::
      __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                (pvVar2,iVar8,pvVar1);
      _Destroy_aux<false>::__destroy<std::__cxx11::string*>(*(string **)this,*(string **)(this + 4))
      ;
      FUN_00018b2a(*(undefined4 *)this);
      *(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> **)this = pvVar1;
      *(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> **)(this + 8) =
           pvVar1 + uVar4;
    }
    else {
      uVar5 = (*(int *)(this + 4) - (int)psVar6 >> 3) * -0x55555555;
      if (uVar5 < uVar3) {
        while( true ) {
          if ((int)uVar5 < 1) break;
          std::__cxx11::string::_M_assign(psVar6);
          psVar6 = psVar6 + 0x18;
          uVar5 = uVar5 - 1;
        }
        psVar9 = *(string **)(this + 4);
        psVar7 = *(string **)(param_1 + 4);
        psVar6 = psVar9 + (*(int *)param_1 - *(int *)this);
        while( true ) {
          if (psVar7 == psVar6) break;
          std::__cxx11::string::string(psVar9,psVar6);
          psVar6 = psVar6 + 0x18;
          psVar9 = psVar9 + 0x18;
        }
      }
      else {
        uVar5 = uVar3;
        psVar9 = psVar6;
        while( true ) {
          if ((int)uVar5 < 1) break;
          std::__cxx11::string::_M_assign(psVar9);
          psVar9 = psVar9 + 0x18;
          uVar5 = uVar5 - 1;
        }
        psVar9 = *(string **)(this + 4);
        psVar6 = psVar6 + (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x18;
        while( true ) {
          if (psVar9 == psVar6) break;
          psVar6 = psVar6 + 0x18;
          std::__cxx11::string::_M_dispose();
        }
      }
    }
    *(uint *)(this + 4) = uVar4 + *(int *)this;
  }
  return this;
}



/* FUNCTION Message @ 0001a7e0 */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001a81a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* HierarchicalStateMachine::Message::Message(HierarchicalStateMachine::Message const&) */

Message * __thiscall HierarchicalStateMachine::Message::Message(Message *this,Message *param_1)

{
  void *pvVar1;
  void *pvVar2;
  string *psVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar8 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar5 = ((int)uVar8 >> 3) * -0x55555555;
  pvVar1 = (void *)0x0;
  pvVar2 = (void *)((int)uVar8 >> 3);
  if (uVar5 != 0) {
    if (0x5555555 < uVar5) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar8);
    pvVar2 = pvVar1;
  }
  *(void **)this = pvVar1;
  *(void **)(this + 4) = pvVar1;
  *(uint *)(this + 8) = uVar8 + (int)pvVar1;
  psVar3 = std::__uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                     (pvVar2,*(undefined4 *)(param_1 + 4));
  *(string **)(this + 4) = psVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar6;
  *(undefined4 *)(this + 0x18) = uVar7;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar4;
  *(undefined4 *)(this + 0x20) = uVar6;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  FUN_00018b16();
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = uVar4;
  FUN_00018b16();
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = uVar4;
  FUN_00018ada();
  return this;
}



/* FUNCTION __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*> @ 0001a890 */

/* void 
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*) */

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  }
  return;
}



/* FUNCTION clear @ 0001a8a6 */

/* std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > >::clear() */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::clear(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
        *this)

{
  shared_ptr *psVar1;
  
  psVar1 = *(shared_ptr **)this;
  if (psVar1 != *(shared_ptr **)(this + 4)) {
    _Destroy_aux<false>::
    __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
              (psVar1,*(shared_ptr **)(this + 4));
    *(shared_ptr **)(this + 4) = psVar1;
  }
  return;
}



/* FUNCTION ~vector @ 0001a8bc */

/* std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > >::~vector() */

vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
* __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::~vector(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          *this)

{
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (*(shared_ptr **)this,*(shared_ptr **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* FUNCTION __destroy<HierarchicalStateMachine::Message*> @ 0001a8d4 */

/* void 
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>(HierarchicalStateMachine::Message*,
   HierarchicalStateMachine::Message*) */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
               (Message *param_1,Message *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::Message::~Message(param_1);
  }
  return;
}



/* FUNCTION clear @ 0001a8ea */

/* std::vector<HierarchicalStateMachine::Message, std::allocator<HierarchicalStateMachine::Message>
   >::clear() */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
clear(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
      *this)

{
  Message *pMVar1;
  
  pMVar1 = *(Message **)this;
  if (pMVar1 != *(Message **)(this + 4)) {
    _Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
              (pMVar1,*(Message **)(this + 4));
    *(Message **)(this + 4) = pMVar1;
  }
  return;
}



/* FUNCTION cleanupAfterQuitting @ 0001a900 */

/* HierarchicalStateMachine::SmHandler::cleanupAfterQuitting() */

void __thiscall HierarchicalStateMachine::SmHandler::cleanupAfterQuitting(SmHandler *this)

{
  int *piVar1;
  Looper *local_50;
  AutoTrace aAStack_4c [56];
  
  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","cleanupAfterQuitting",true);
  piVar1 = *(int **)(this + 0xc);
  local_50 = (Looper *)0x0;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    atomic::add(piVar1,1);
    local_50 = *(Looper **)(this + 0x10);
  }
  if (local_50 != (Looper *)0x0) {
    Looper::requestStop(local_50);
  }
  *(undefined4 *)(this + 0xf8) = 0;
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::clear((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
           *)(this + 0x94));
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::clear((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
           *)(this + 0xa4));
  std::
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  ::_M_erase((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
              *)(this + 0xc4),*(_Rb_tree_node **)(this + 0xcc));
  *(undefined4 *)(this + 0xcc) = 0;
  *(SmHandler **)(this + 0xd0) = this + 200;
  *(SmHandler **)(this + 0xd4) = this + 200;
  *(undefined4 *)(this + 0xd8) = 0;
  std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
  clear((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
         *)(this + 0xec));
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  this[0x50] = (SmHandler)0x1;
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}



/* FUNCTION ~vector @ 0001a9cc */

/* std::vector<HierarchicalStateMachine::Message, std::allocator<HierarchicalStateMachine::Message>
   >::~vector() */

vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>> *
__thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
~vector(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
        *this)

{
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
            (*(Message **)this,*(Message **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}



/* FUNCTION ~SmHandler @ 0001a9e4 */

/* HierarchicalStateMachine::SmHandler::~SmHandler() */

SmHandler * __thiscall HierarchicalStateMachine::SmHandler::~SmHandler(SmHandler *this)

{
  AutoTrace aAStack_44 [52];
  
  *(undefined ***)this = &PTR__SmHandler_0002ee30;
  AutoTrace::AutoTrace(aAStack_44,"SmHandler","~SmHandler",true);
  AutoTrace::~AutoTrace(aAStack_44);
  std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
  ~vector((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
           *)(this + 0xec));
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  ::_M_erase((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
              *)(this + 0xc4),*(_Rb_tree_node **)(this + 0xcc));
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::~vector((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
             *)(this + 0xa4));
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::~vector((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
             *)(this + 0x94));
  Message::~Message((Message *)(this + 0x54));
  std::__cxx11::string::_M_dispose();
  std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
  ~vector((vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
           *)(this + 0x1c));
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  Handler::~Handler((Handler *)this);
  return this;
}



/* FUNCTION ~SmHandler @ 0001aa90 */

/* HierarchicalStateMachine::SmHandler::~SmHandler() */

SmHandler * __thiscall HierarchicalStateMachine::SmHandler::~SmHandler(SmHandler *this)

{
  ~SmHandler(this);
  operator_delete(this,0xfc);
  return this;
}



/* FUNCTION SmHandler @ 0001aaa4 */

/* HierarchicalStateMachine::SmHandler::SmHandler(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>&) */

SmHandler * __thiscall
HierarchicalStateMachine::SmHandler::SmHandler
          (SmHandler *this,StateMachine *param_1,weak_ptr *param_2)

{
  undefined4 *puVar1;
  State *pSVar2;
  undefined4 uVar3;
  undefined4 local_64;
  undefined4 uStack_60;
  AutoTrace aAStack_5c [56];
  
  Handler::Handler((Handler *)this,param_2);
  *(undefined ***)this = &PTR__SmHandler_0002ee30;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0x14;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (SmHandler)0x0;
  *(SmHandler **)(this + 0x38) = this + 0x40;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (SmHandler)0x0;
  Message::Message((Message *)(this + 0x54),0);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(SmHandler **)(this + 0xd0) = this + 200;
  *(SmHandler **)(this + 0xd4) = this + 200;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  AutoTrace::AutoTrace(aAStack_5c,"SmHandler","SmHandler",true);
  puVar1 = operator_new(4);
  *puVar1 = &PTR__base_0002edcc;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(undefined4 **)(this + 0x18) = puVar1;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 0x14) = puVar1;
  *puVar1 = 1;
  *(StateMachine **)(this + 0xf8) = param_1;
  puVar1[1] = 0;
  *(undefined2 *)(this + 0x50) = 0x100;
  this[0x90] = (SmHandler)0x0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xb0) = 0;
  pSVar2 = operator_new(8);
  uVar3 = *(undefined4 *)(this + 0xf8);
  *(undefined ***)pSVar2 = &PTR__HaltingState_0002edf0;
  *(undefined4 *)(pSVar2 + 4) = uVar3;
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0xb4),pSVar2);
  pSVar2 = operator_new(4);
  *(undefined ***)pSVar2 = &PTR__QuittingState_0002ee10;
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0xbc),pSVar2);
  local_64 = 0;
  uStack_60 = 0;
  addState(this,(shared_ptr *)(this + 0xb4),(shared_ptr *)&local_64);
  addState(this,(shared_ptr *)(this + 0xbc),(shared_ptr *)&local_64);
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  AutoTrace::~AutoTrace(aAStack_5c);
  return this;
}



/* FUNCTION createSmHandler @ 0001ac7c */

/* HierarchicalStateMachine::SmHandler::createSmHandler(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>&) */

SmHandler * __thiscall
HierarchicalStateMachine::SmHandler::createSmHandler
          (SmHandler *this,StateMachine *param_1,shared_ptr *param_2)

{
  SmHandler *this_00;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  
  local_24 = *(undefined4 *)(param_2 + 4);
  local_28 = *(undefined4 *)param_2;
  FUN_00018b16();
  this_00 = operator_new(0xfc);
  SmHandler(this_00,param_1,(weak_ptr *)&local_28);
  *(SmHandler **)(this + 4) = this_00;
  local_20 = operator_new(8);
  local_1c = *(undefined4 *)(this + 4);
  *(undefined4 **)this = local_20;
  *local_20 = 1;
  local_20[1] = 0;
  FUN_00018b16();
  Handler::setObj(*(Handler **)(this + 4),(weak_ptr *)&local_20);
  FUN_00018ae4((weak_ptr *)&local_20);
  FUN_00018ae4(&local_28);
  return this;
}



/* FUNCTION StateMachine @ 0001ad00 */

/* HierarchicalStateMachine::StateMachine::StateMachine(std::__cxx11::string) */

StateMachine * __thiscall
HierarchicalStateMachine::StateMachine::StateMachine(StateMachine *this,undefined4 *param_2)

{
  Looper *this_00;
  char *pcVar1;
  undefined4 *local_64;
  Looper *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  AutoTrace aAStack_54 [56];
  
  *(undefined ***)this = &PTR__StateMachine_0002ee4c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  AutoTrace::AutoTrace(aAStack_54,"StateMachine","StateMachine",true);
  this_00 = operator_new(0x80);
  Looper::Looper(this_00);
  local_60 = this_00;
  local_64 = operator_new(8);
  *local_64 = 1;
  pcVar1 = (char *)*param_2;
  local_64[1] = 0;
  Looper::setName(local_60,pcVar1);
  Looper::start((int)local_60);
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(Looper **)(this + 8) = local_60;
  *(undefined4 **)(this + 4) = local_64;
  FUN_00018ada();
  SmHandler::createSmHandler((SmHandler *)&local_5c,this,(shared_ptr *)&local_64);
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(undefined4 *)(this + 0x10) = local_58;
  *(undefined4 *)(this + 0xc) = local_5c;
  FUN_00018ada();
  shared_ptr<HierarchicalStateMachine::SmHandler>::putRef();
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  AutoTrace::~AutoTrace(aAStack_54);
  return this;
}



/* FUNCTION __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*> @ 0001adf8 */

/* HierarchicalStateMachine::LogRec*
   std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::LogRec const*,
   HierarchicalStateMachine::LogRec*>(HierarchicalStateMachine::LogRec const*,
   HierarchicalStateMachine::LogRec const*, HierarchicalStateMachine::LogRec*) */

LogRec * std::__uninitialized_copy<false>::
         __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                   (LogRec *param_1,LogRec *param_2,LogRec *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::LogRec::LogRec(param_3,param_1);
    param_3 = param_3 + 0x3c;
  }
  return param_3;
}



/* FUNCTION _M_realloc_insert<HierarchicalStateMachine::LogRec_const&> @ 0001ae30 */

/* void std::vector<HierarchicalStateMachine::LogRec,
   std::allocator<HierarchicalStateMachine::LogRec>
   >::_M_realloc_insert<HierarchicalStateMachine::LogRec
   const&>(__gnu_cxx::__normal_iterator<HierarchicalStateMachine::LogRec*,
   std::vector<HierarchicalStateMachine::LogRec, std::allocator<HierarchicalStateMachine::LogRec> >
   >, HierarchicalStateMachine::LogRec const&) */

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>
          (vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
           *this,LogRec *param_2,LogRec *param_3)

{
  LogRec *pLVar1;
  LogRec *pLVar2;
  LogRec *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  LogRec *pLVar7;
  LogRec *pLVar8;
  
  pLVar7 = *(LogRec **)this;
  pLVar8 = *(LogRec **)(this + 4);
  uVar5 = ((int)pLVar8 - (int)pLVar7 >> 2) * -0x11111111;
  uVar4 = 0x2222222;
  pLVar2 = param_2;
  if (uVar5 == 0x2222222) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pLVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  uVar3 = uVar5;
  if (uVar5 == 0) {
    uVar3 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar4;
  }
  else {
    if (uVar6 == 0) {
      pLVar1 = (LogRec *)0x0;
      goto LAB_0001ae7c;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pLVar1 = operator_new(uVar6 * 0x3c);
LAB_0001ae7c:
  HierarchicalStateMachine::LogRec::LogRec(pLVar1 + ((int)pLVar2 - (int)pLVar7),param_3);
  pLVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                     (pLVar7,param_2,pLVar1);
  pLVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                     (param_2,pLVar8,pLVar2 + 0x3c);
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>(pLVar7,pLVar8);
  FUN_00018b22(pLVar7);
  *(LogRec **)this = pLVar1;
  *(LogRec **)(this + 4) = pLVar2;
  *(LogRec **)(this + 8) = pLVar1 + uVar6 * 0x3c;
  return;
}



/* FUNCTION add @ 0001af08 */

/* HierarchicalStateMachine::SmHandler::LogRecords::add(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::Message&, std::__cxx11::string&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

void __thiscall
HierarchicalStateMachine::SmHandler::LogRecords::add
          (LogRecords *this,StateMachine *param_1,Message *param_2,string *param_3,
          shared_ptr *param_4,shared_ptr *param_5,shared_ptr *param_6)

{
  LogRec *this_00;
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  shared_ptr asStack_38 [8];
  shared_ptr asStack_30 [8];
  shared_ptr asStack_28 [8];
  
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  if ((uint)((*(int *)(this + 4) - *(int *)this >> 2) * -0x11111111) < *(uint *)(this + 0xc)) {
    LogRec::LogRec((LogRec *)&local_5c,param_1,param_2,param_3,param_4,param_5,param_6);
    this_00 = *(LogRec **)(this + 4);
    if (this_00 == *(LogRec **)(this + 8)) {
      std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
      ::_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>
                ((vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
                  *)this,this_00,(LogRec *)&local_5c);
    }
    else {
      LogRec::LogRec(this_00,(LogRec *)&local_5c);
      *(int *)(this + 4) = *(int *)(this + 4) + 0x3c;
    }
  }
  else {
    if ((int)*(uint *)(this + 0xc) <= *(int *)(this + 0x10)) {
      *(undefined4 *)(this + 0x10) = 0;
    }
    LogRec::LogRec((LogRec *)&local_5c,param_1,param_2,param_3,param_4,param_5,param_6);
    iVar1 = *(int *)this + *(int *)(this + 0x10) * 0x3c;
    *(undefined4 *)(*(int *)this + *(int *)(this + 0x10) * 0x3c) = local_5c;
    *(undefined4 *)(iVar1 + 4) = local_58;
    *(undefined4 *)(iVar1 + 8) = local_54;
    std::__cxx11::string::_M_assign((string *)(iVar1 + 0xc));
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0x24),asStack_38);
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0x2c),asStack_30);
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0x34),asStack_28);
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  }
  LogRec::~LogRec((LogRec *)&local_5c);
  return;
}



/* FUNCTION addLogRec @ 0001afe0 */

/* HierarchicalStateMachine::StateMachine::addLogRec(std::__cxx11::string&) */

void __thiscall
HierarchicalStateMachine::StateMachine::addLogRec(StateMachine *this,string *param_1)

{
  int iVar1;
  AutoTrace aAStack_c4 [52];
  AutoTrace aAStack_90 [52];
  Message aMStack_5c [64];
  
  AutoTrace::AutoTrace(aAStack_c4,"StateMachine","addLogRec",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_90,"SmHandler","getCurrentMessage",true);
      Message::Message(aMStack_5c,(Message *)(iVar1 + 0x54));
      AutoTrace::~AutoTrace(aAStack_90);
      SmHandler::getCurrentState();
      SmHandler::LogRecords::add
                ((LogRecords *)(iVar1 + 0x1c),this,aMStack_5c,param_1,(shared_ptr *)aAStack_90,
                 *(shared_ptr **)(*(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0xa0) * 8 + 4),
                 (shared_ptr *)(iVar1 + 0xe4));
      shared_ptr<HierarchicalStateMachine::State>::putRef();
      Message::~Message(aMStack_5c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_c4);
  return;
}



/* FUNCTION performTransitions @ 0001b0cc */

/* HierarchicalStateMachine::SmHandler::performTransitions(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::SmHandler::performTransitions
          (SmHandler *this,shared_ptr *param_1,Message *param_2)

{
  uint uVar1;
  int iVar2;
  shared_ptr *psVar3;
  shared_ptr<HierarchicalStateMachine::State> asStack_c0 [8];
  shared_ptr<HierarchicalStateMachine::State> asStack_b8 [4];
  int local_b4;
  shared_ptr asStack_b0 [8];
  string asStack_a8 [24];
  AutoTrace aAStack_90 [52];
  AutoTrace aAStack_5c [4];
  int local_58;
  
  AutoTrace::AutoTrace(aAStack_90,"SmHandler","performTransitions",true);
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            (asStack_c0,*(shared_ptr **)(*(int *)(this + 0x94) + *(int *)(this + 0xa0) * 8 + 4));
  uVar1 = (**(code **)(**(int **)(this + 0xf8) + 8))
                    (*(int **)(this + 0xf8),(Message *)(this + 0x54));
  if ((uVar1 != 0) && (*(int *)(param_2 + 0x28) != 0)) {
    weak_ptr<HierarchicalStateMachine::base>::promote();
    uVar1 = (uint)(local_58 != *(int *)(this + 0x18));
    shared_ptr<HierarchicalStateMachine::base>::putRef();
  }
  FUN_00018b32(asStack_a8,"");
  psVar3 = (shared_ptr *)(this + 0xe4);
  if (this[0x34] != (SmHandler)0x0) {
    uVar1 = *(uint *)(this + 0xe8);
  }
  if (uVar1 != 0) {
    LogRecords::add((LogRecords *)(this + 0x1c),*(StateMachine **)(this + 0xf8),
                    (Message *)(this + 0x54),asStack_a8,param_1,(shared_ptr *)asStack_c0,psVar3);
  }
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr(asStack_b8,psVar3);
  if (local_b4 != 0) {
    while( true ) {
      setupTempStateStackWithStatesToEnter(asStack_b0);
      invokeExitMethods(this,asStack_b0);
      iVar2 = moveTempStateStackToStateStack(this);
      invokeEnterMethods(this,iVar2);
      AutoTrace::AutoTrace(aAStack_5c,"SmHandler","moveDeferredMessageAtFrontOfQueue",true);
      iVar2 = (*(int *)(this + 0xf0) - *(int *)(this + 0xec) >> 2) * -0x11111111;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        Handler::sendMessageAtFrontOfQueue
                  ((Handler *)this,(Message *)(iVar2 * 0x3c + *(int *)(this + 0xec)));
      }
      std::
      vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
      clear((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
             *)(this + 0xec));
      AutoTrace::~AutoTrace(aAStack_5c);
      if (local_b4 == *(int *)(this + 0xe8)) break;
      shared_ptr<HierarchicalStateMachine::State>::operator=(asStack_b8,psVar3);
      shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
    }
    shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
    shared_ptr<HierarchicalStateMachine::State>::putRef();
    *(undefined4 *)(this + 0xe4) = 0;
    *(undefined4 *)(this + 0xe8) = 0;
  }
  if (local_b4 != 0) {
    if (local_b4 == *(int *)(this + 0xc0)) {
      (**(code **)(**(int **)(this + 0xf8) + 0xc))();
      cleanupAfterQuitting(this);
    }
    else if (local_b4 == *(int *)(this + 0xb8)) {
      (**(code **)(**(int **)(this + 0xf8) + 0x10))();
    }
  }
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::__cxx11::string::_M_dispose();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  AutoTrace::~AutoTrace(aAStack_90);
  return;
}



/* FUNCTION onMessageReceived @ 0001b2bc */

/* HierarchicalStateMachine::SmHandler::onMessageReceived(HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::SmHandler::onMessageReceived(SmHandler *this,Message *param_1)

{
  Message *pMVar1;
  SmHandler *pSVar2;
  SmHandler *pSVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_64;
  undefined4 uStack_60;
  Message aMStack_5c [4];
  int local_58;
  AutoTrace aAStack_54 [52];
  
  AutoTrace::AutoTrace(aAStack_54,"SmHandler","onMessageReceived",true);
  if (this[0x50] != (SmHandler)0x0) goto LAB_0001b3c0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x54),
             (vector *)param_1);
  pMVar1 = param_1 + 8;
  pSVar2 = this + 0x60;
  do {
    pMVar1 = pMVar1 + 4;
    pSVar3 = pSVar2 + 4;
    *(undefined4 *)pSVar2 = *(undefined4 *)pMVar1;
    pSVar2 = pSVar3;
  } while (this + 0x74 != pSVar3);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x20);
  FUN_00018ae4(this + 0x78);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x7c) = uVar4;
  FUN_00018b16();
  FUN_00018ae4(this + 0x80);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x84) = uVar4;
  FUN_00018b16();
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x88) = uVar4;
  FUN_00018ada();
  local_64 = 0;
  uStack_60 = 0;
  if (this[0x90] == (SmHandler)0x0) {
    if ((*(int *)(this + 0x74) == -2) && (*(int *)(param_1 + 0x28) != 0)) {
      weak_ptr<HierarchicalStateMachine::base>::promote();
      iVar5 = *(int *)(this + 0x18);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
      if (local_58 == iVar5) {
        this[0x90] = (SmHandler)0x1;
        invokeEnterMethods(this,0);
        goto LAB_0001b374;
      }
    }
    shared_ptr<HierarchicalStateMachine::State>::putRef();
  }
  else {
    processMsg(aMStack_5c);
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)&local_64,(shared_ptr *)aMStack_5c);
    shared_ptr<HierarchicalStateMachine::State>::putRef();
LAB_0001b374:
    performTransitions(this,(shared_ptr *)&local_64,param_1);
    shared_ptr<HierarchicalStateMachine::State>::putRef();
  }
LAB_0001b3c0:
  AutoTrace::~AutoTrace(aAStack_54);
  return;
}



/* FUNCTION __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*> @ 0001b3f8 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*
   std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const*, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const*, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*) */

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)param_3,param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}



/* FUNCTION _M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const&> @ 0001b430 */

/* void 
   std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > 
   >::_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&>(__gnu_cxx::__normal_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*,
   std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > > >, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&) */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::
_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const&>
          (vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
           *this,shared_ptr *param_2,shared_ptr *param_3)

{
  uint uVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  shared_ptr *extraout_r1;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;
  shared_ptr *psVar7;
  shared_ptr *psVar8;
  
  psVar7 = *(shared_ptr **)this;
  psVar8 = *(shared_ptr **)(this + 4);
  uVar5 = 0xfffffff;
  uVar1 = (int)psVar8 - (int)psVar7 >> 3;
  psVar3 = param_2;
  if (uVar1 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar3 = extraout_r1;
    uVar5 = extraout_r3;
  }
  uVar4 = uVar1;
  if (uVar1 == 0) {
    uVar4 = 1;
  }
  uVar6 = uVar1 + uVar4;
  if (CARRY4(uVar1,uVar4)) {
    uVar6 = uVar5;
  }
  else {
    if (uVar6 == 0) {
      psVar2 = (shared_ptr *)0x0;
      goto LAB_0001b47c;
    }
    if (uVar5 <= uVar6) {
      uVar6 = uVar5;
    }
  }
  psVar2 = operator_new(uVar6 << 3);
LAB_0001b47c:
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
             (psVar2 + ((int)psVar3 - (int)psVar7)),param_3);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (psVar7,param_2,psVar2);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (param_2,psVar8,psVar3 + 8);
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (psVar7,psVar8);
  if (psVar7 != (shared_ptr *)0x0) {
    operator_delete(psVar7);
  }
  *(shared_ptr **)this = psVar2;
  *(shared_ptr **)(this + 4) = psVar3;
  *(shared_ptr **)(this + 8) = psVar2 + uVar6 * 8;
  return;
}



/* FUNCTION push_back @ 0001b504 */

/* std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > 
   >::push_back(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&) */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::push_back(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
            *this,shared_ptr *param_1)

{
  uint uVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *extraout_r1;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *psVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this_00;
  uint uVar7;
  shared_ptr *psVar8;
  shared_ptr *psVar9;
  
  this_00 = *(shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> **)(this + 4);
  if (this_00 != *(shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> **)(this + 8)) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              (this_00,param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 8;
    return;
  }
  psVar8 = *(shared_ptr **)this;
  psVar9 = *(shared_ptr **)(this + 4);
  uVar6 = 0xfffffff;
  uVar1 = (int)psVar9 - (int)psVar8 >> 3;
  psVar4 = this_00;
  if (uVar1 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar4 = extraout_r1;
    uVar6 = extraout_r3;
  }
  uVar5 = uVar1;
  if (uVar1 == 0) {
    uVar5 = 1;
  }
  uVar7 = uVar1 + uVar5;
  if (CARRY4(uVar1,uVar5)) {
    uVar7 = uVar6;
  }
  else {
    if (uVar7 == 0) {
      psVar2 = (shared_ptr *)0x0;
      goto LAB_0001b47c;
    }
    if (uVar6 <= uVar7) {
      uVar7 = uVar6;
    }
  }
  psVar2 = operator_new(uVar7 << 3);
LAB_0001b47c:
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
             (psVar2 + ((int)psVar4 - (int)psVar8)),param_1);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (psVar8,(shared_ptr *)this_00,psVar2);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     ((shared_ptr *)this_00,psVar9,psVar3 + 8);
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (psVar8,psVar9);
  if (psVar8 != (shared_ptr *)0x0) {
    operator_delete(psVar8);
  }
  *(shared_ptr **)this = psVar2;
  *(shared_ptr **)(this + 4) = psVar3;
  *(shared_ptr **)(this + 8) = psVar2 + uVar7 * 8;
  return;
}



/* FUNCTION completeConstruction @ 0001b52c */

/* HierarchicalStateMachine::SmHandler::completeConstruction() */

void __thiscall HierarchicalStateMachine::SmHandler::completeConstruction(SmHandler *this)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  char *__assertion;
  StateInfo *pSVar3;
  uint __line;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> asStack_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  AutoTrace aAStack_98 [52];
  shared_ptr<HierarchicalStateMachine::State> asStack_64 [4];
  int local_60;
  
  AutoTrace::AutoTrace(aAStack_98,"SmHandler","completeConstruction",true);
  p_Var4 = *(_Rb_tree_node_base **)(this + 0xd0);
  for (p_Var1 = p_Var4; p_Var1 != (_Rb_tree_node_base *)(this + 200);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
  }
  iVar5 = 0;
  do {
    if (p_Var4 == p_Var1) {
      if (iVar5 != 0) {
        pSVar3 = operator_new(0x14);
        *(undefined4 *)pSVar3 = 0;
        *(undefined4 *)(pSVar3 + 4) = 0;
        *(undefined4 *)(pSVar3 + 8) = 0;
        *(undefined4 *)(pSVar3 + 0xc) = 0;
        pSVar3[0x10] = (StateInfo)0x0;
        shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(asStack_a8,pSVar3);
        iVar6 = 0;
        do {
          std::
          vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          ::push_back((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
                       *)(this + 0x94),(shared_ptr *)asStack_a8);
          std::
          vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          ::push_back((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
                       *)(this + 0xa4),(shared_ptr *)asStack_a8);
          iVar6 = iVar6 + 1;
        } while (iVar5 != iVar6);
        setupInitialStateStack(this);
        local_a0 = *(undefined4 *)(this + 0x14);
        local_9c = *(undefined4 *)(this + 0x18);
        FUN_00018b16();
        Handler::obtainMessage((int)asStack_64,(weak_ptr *)this);
        Handler::sendMessageAtFrontOfQueue((Handler *)this,(Message *)asStack_64);
        Message::~Message((Message *)asStack_64);
        FUN_00018ae4(&local_a0);
        shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
        AutoTrace::~AutoTrace(aAStack_98);
        return;
      }
      __line = 0x136;
      __assertion = "maxDepth>0";
LAB_0001b5a2:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"StateMachine.cpp",__line,
                    "void HierarchicalStateMachine::SmHandler::completeConstruction()");
    }
    shared_ptr<HierarchicalStateMachine::State>::shared_ptr
              (asStack_64,(shared_ptr *)(*(int *)(p_Var4 + 0x1c) + 8));
    iVar6 = 1;
    while( true ) {
      if (iVar5 < iVar6) {
        iVar5 = iVar6;
      }
      if (local_60 == 0) break;
      p_Var2 = (_Rb_tree_node_base *)
               std::
               _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
               ::find((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
                       *)(this + 0xc4),(shared_ptr *)asStack_64);
      if (p_Var2 == p_Var1) {
        __line = 0x12f;
        __assertion = "it != mStateInfo.end()";
        goto LAB_0001b5a2;
      }
      shared_ptr<HierarchicalStateMachine::State>::operator=
                (asStack_64,(shared_ptr *)(*(int *)(p_Var2 + 0x1c) + 8));
      iVar6 = iVar6 + 1;
    }
    shared_ptr<HierarchicalStateMachine::State>::putRef();
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
  } while( true );
}



/* FUNCTION start @ 0001b6ac */

/* HierarchicalStateMachine::StateMachine::start() */

void __thiscall HierarchicalStateMachine::StateMachine::start(StateMachine *this)

{
  SmHandler *this_00;
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","start",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::completeConstruction(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*> @ 0001b714 */

/* HierarchicalStateMachine::Message*
   std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::Message const*,
   HierarchicalStateMachine::Message*>(HierarchicalStateMachine::Message const*,
   HierarchicalStateMachine::Message const*, HierarchicalStateMachine::Message*) */

Message * std::__uninitialized_copy<false>::
          __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                    (Message *param_1,Message *param_2,Message *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::Message::Message(param_3,param_1);
    param_3 = param_3 + 0x3c;
  }
  return param_3;
}



/* FUNCTION _M_realloc_insert<HierarchicalStateMachine::Message_const&> @ 0001b74c */

/* void std::vector<HierarchicalStateMachine::Message,
   std::allocator<HierarchicalStateMachine::Message>
   >::_M_realloc_insert<HierarchicalStateMachine::Message
   const&>(__gnu_cxx::__normal_iterator<HierarchicalStateMachine::Message*,
   std::vector<HierarchicalStateMachine::Message, std::allocator<HierarchicalStateMachine::Message>
   > >, HierarchicalStateMachine::Message const&) */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
_M_realloc_insert<HierarchicalStateMachine::Message_const&>
          (vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
           *this,Message *param_2,Message *param_3)

{
  Message *pMVar1;
  Message *pMVar2;
  Message *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  Message *pMVar7;
  Message *pMVar8;
  
  pMVar7 = *(Message **)this;
  pMVar8 = *(Message **)(this + 4);
  uVar5 = ((int)pMVar8 - (int)pMVar7 >> 2) * -0x11111111;
  uVar4 = 0x2222222;
  pMVar2 = param_2;
  if (uVar5 == 0x2222222) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pMVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  uVar3 = uVar5;
  if (uVar5 == 0) {
    uVar3 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar4;
  }
  else {
    if (uVar6 == 0) {
      pMVar1 = (Message *)0x0;
      goto LAB_0001b798;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pMVar1 = operator_new(uVar6 * 0x3c);
LAB_0001b798:
  HierarchicalStateMachine::Message::Message(pMVar1 + ((int)pMVar2 - (int)pMVar7),param_3);
  pMVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                     (pMVar7,param_2,pMVar1);
  pMVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                     (param_2,pMVar8,pMVar2 + 0x3c);
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>(pMVar7,pMVar8);
  if (pMVar7 != (Message *)0x0) {
    operator_delete(pMVar7);
  }
  *(Message **)this = pMVar1;
  *(Message **)(this + 4) = pMVar2;
  *(Message **)(this + 8) = pMVar1 + uVar6 * 0x3c;
  return;
}



/* FUNCTION deferMessage @ 0001b82c */

/* HierarchicalStateMachine::StateMachine::deferMessage(HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::StateMachine::deferMessage(StateMachine *this,Message *param_1)

{
  int iVar1;
  Message *this_00;
  AutoTrace aAStack_80 [52];
  AutoTrace aAStack_4c [52];
  
  AutoTrace::AutoTrace(aAStack_80,"StateMachine","deferMessage",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_4c,"SmHandler","deferMessage",true);
      this_00 = *(Message **)(iVar1 + 0xf0);
      if (this_00 == *(Message **)(iVar1 + 0xf4)) {
        std::
        vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
        ::_M_realloc_insert<HierarchicalStateMachine::Message_const&>
                  ((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
                    *)(iVar1 + 0xec),this_00,param_1);
      }
      else {
        Message::Message(this_00,param_1);
        *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) + 0x3c;
      }
      AutoTrace::~AutoTrace(aAStack_4c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_80);
  return;
}



/* FUNCTION add @ 0001b8e0 */

/* HierarchicalStateMachine::atomic::add(int volatile*, int) */

void HierarchicalStateMachine::atomic::add(int *param_1,int param_2)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  return;
}



/* FUNCTION add @ 0001b8f6 */

/* HierarchicalStateMachine::atomic::add(int volatile*, int, int volatile*, int) */

void __thiscall
HierarchicalStateMachine::atomic::add
          (atomic *this,int *param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + param_2;
  *(int *)this = iVar2;
  do {
    ExclusiveAccess(param_3);
    iVar2 = *param_3;
    bVar1 = (bool)hasExclusiveAccess(param_3);
  } while (!bVar1);
  *param_3 = iVar2 + param_4;
  *(int *)(this + 4) = iVar2;
  return;
}



/* FUNCTION FUN_0001b920 @ 0001b920 */

void FUN_0001b920(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  int iStack_c;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_10 = param_3;
    iStack_c = param_4;
    HierarchicalStateMachine::atomic::add((atomic *)&local_10,piVar1,0,piVar1 + 1,-1);
    if (local_10 == 0 && iStack_c == 0) {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,8);
      }
      *param_1 = 0;
    }
  }
  return;
}



/* FUNCTION FUN_0001b952 @ 0001b952 */

void FUN_0001b952(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  HierarchicalStateMachine::atomic::add((int *)(param_1 + 4),1);
  return;
}



/* FUNCTION Handler @ 0001b960 */

/* HierarchicalStateMachine::Handler::Handler(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>&)
    */

Handler * __thiscall HierarchicalStateMachine::Handler::Handler(Handler *this,weak_ptr *param_1)

{
  undefined4 uVar1;
  
  *(undefined **)this = &DAT_0002eddc;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_0001b920(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = uVar1;
  FUN_0001b952();
  return this;
}



/* FUNCTION obtainMessage @ 0001b9b0 */

/* HierarchicalStateMachine::Handler::obtainMessage(int) */

int HierarchicalStateMachine::Handler::obtainMessage(int param_1)

{
  int in_r1;
  int in_r2;
  int local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  Message::Message((Message *)param_1,in_r2);
  local_18 = *(undefined4 *)(in_r1 + 4);
  local_14 = *(undefined4 *)(in_r1 + 8);
  FUN_0001b952();
  Message::setTarget((Message *)param_1,(weak_ptr *)&local_18);
  FUN_0001b920((weak_ptr *)&local_18);
  return param_1;
}



/* FUNCTION obtainMessage @ 0001b9f2 */

/* HierarchicalStateMachine::Handler::obtainMessage(int,
   HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&) */

int HierarchicalStateMachine::Handler::obtainMessage(int param_1,weak_ptr *param_2)

{
  int in_r2;
  weak_ptr *in_r3;
  int local_18;
  weak_ptr *local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  Message::Message((Message *)param_1,in_r3,in_r2);
  local_18 = *(int *)(param_2 + 4);
  local_14 = *(weak_ptr **)(param_2 + 8);
  FUN_0001b952();
  Message::setTarget((Message *)param_1,(weak_ptr *)&local_18);
  FUN_0001b920((weak_ptr *)&local_18);
  return param_1;
}



/* FUNCTION setObj @ 0001ba34 */

/* HierarchicalStateMachine::Handler::setObj(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&)
    */

void __thiscall HierarchicalStateMachine::Handler::setObj(Handler *this,weak_ptr *param_1)

{
  undefined4 uVar1;
  
  FUN_0001b920(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 8) = uVar1;
  FUN_0001b952();
  return;
}



/* FUNCTION checkParams @ 0001ba50 */

/* HierarchicalStateMachine::Handler::checkParams(HierarchicalStateMachine::Message&) */

bool HierarchicalStateMachine::Handler::checkParams(Message *param_1)

{
  int in_r1;
  bool bVar1;
  
  bVar1 = *(Message **)(in_r1 + 0x30) == param_1;
  if (!bVar1) {
    __android_log_print(6,&DAT_0001d71c,"checkParams, msg invaild");
  }
  return bVar1;
}



/* FUNCTION promote @ 0001ba78 */

/* HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote() const */

void HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 *in_r1;
  
  *in_r0 = 0;
  in_r0[1] = 0;
  piVar1 = (int *)*in_r1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    atomic::add(piVar1,1);
    in_r0[1] = in_r1[1];
    *in_r0 = *in_r1;
  }
  return;
}



/* FUNCTION sendMessage @ 0001baa8 */

/* HierarchicalStateMachine::Handler::sendMessage(HierarchicalStateMachine::Message&) */

int __thiscall HierarchicalStateMachine::Handler::sendMessage(Handler *this,Message *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  int iVar3;
  Handler *pHVar4;
  
  pHVar4 = this;
  weak_ptr<HierarchicalStateMachine::Looper>::promote();
  if (param_1 == (Message *)0x0) {
    pcVar1 = "sendMessage fail,looper is null";
    uVar2 = 0;
  }
  else {
    iVar3 = checkParams((Message *)this);
    if (iVar3 != 0) {
      Looper::post(param_1,0);
      goto LAB_0001bace;
    }
    pcVar1 = "sendMessage fail,msg invaild";
    uVar2 = extraout_r3;
  }
  __android_log_print(6,&DAT_0001d71c,pcVar1,uVar2,pHVar4);
  iVar3 = 0;
LAB_0001bace:
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  return iVar3;
}



/* FUNCTION sendMessageDelayed @ 0001bb18 */

/* HierarchicalStateMachine::Handler::sendMessageDelayed(HierarchicalStateMachine::Message&, long
   long) */

int HierarchicalStateMachine::Handler::sendMessageDelayed(Message *param_1,longlong param_2)

{
  Message *in_r1;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  int iVar3;
  Message *pMVar4;
  
  pMVar4 = param_1;
  weak_ptr<HierarchicalStateMachine::Looper>::promote();
  if (in_r1 == (Message *)0x0) {
    pcVar1 = "sendMessageDelayed fail,looper is null";
    uVar2 = 0;
  }
  else {
    iVar3 = checkParams(param_1);
    if (iVar3 != 0) {
      Looper::post(in_r1,param_2);
      goto LAB_0001bb44;
    }
    pcVar1 = "sendMessageDelayed fail,msg invaild";
    uVar2 = extraout_r3;
  }
  __android_log_print(6,&DAT_0001d71c,pcVar1,uVar2,pMVar4);
  iVar3 = 0;
LAB_0001bb44:
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  return iVar3;
}



/* FUNCTION sendMessageAtFrontOfQueue @ 0001bb90 */

/* HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue(HierarchicalStateMachine::Message&)
    */

int __thiscall
HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue(Handler *this,Message *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  int iVar3;
  Handler *pHVar4;
  
  pHVar4 = this;
  weak_ptr<HierarchicalStateMachine::Looper>::promote();
  if (param_1 == (Message *)0x0) {
    pcVar1 = "sendMessageAtFrontOfQueue fail,looper is null";
    uVar2 = 0;
  }
  else {
    iVar3 = checkParams((Message *)this);
    if (iVar3 != 0) {
      Looper::postAtFrontOfQueue(param_1,0);
      goto LAB_0001bbb6;
    }
    pcVar1 = "sendMessageAtFrontOfQueue fail,msg invaild";
    uVar2 = extraout_r3;
  }
  __android_log_print(6,&DAT_0001d71c,pcVar1,uVar2,pHVar4);
  iVar3 = 0;
LAB_0001bbb6:
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  return iVar3;
}



/* FUNCTION ~LooperThread @ 0001bc00 */

/* HierarchicalStateMachine::Looper::LooperThread::~LooperThread() */

LooperThread * __thiscall
HierarchicalStateMachine::Looper::LooperThread::~LooperThread(LooperThread *this)

{
  *(undefined ***)this = &PTR__LooperThread_0002ee7c;
  Thread::~Thread((Thread *)this);
  return this;
}



/* FUNCTION ~LooperThread @ 0001bc20 */

/* HierarchicalStateMachine::Looper::LooperThread::~LooperThread() */

LooperThread * __thiscall
HierarchicalStateMachine::Looper::LooperThread::~LooperThread(LooperThread *this)

{
  ~LooperThread(this);
  operator_delete(this,0x14);
  return this;
}



/* FUNCTION FUN_0001bc34 @ 0001bc34 */

void FUN_0001bc34(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  int iStack_c;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_10 = param_3;
    iStack_c = param_4;
    HierarchicalStateMachine::atomic::add((atomic *)&local_10,piVar1,0,piVar1 + 1,-1);
    if (local_10 == 0 && iStack_c == 0) {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,8);
      }
      *param_1 = 0;
    }
  }
  return;
}



/* FUNCTION FUN_0001bc70 @ 0001bc70 */

void FUN_0001bc70(undefined1 *param_1)

{
  AutoTrace aAStack_44 [56];
  
  HierarchicalStateMachine::AutoTrace::AutoTrace(aAStack_44,"LooperThread","requestStop",true);
  *param_1 = 0;
  HierarchicalStateMachine::AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION GetNowUs @ 0001bca0 */

/* HierarchicalStateMachine::Looper::GetNowUs() */

longlong HierarchicalStateMachine::Looper::GetNowUs(void)

{
  timeval local_10;
  
  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}



/* FUNCTION setName @ 0001bcc4 */

/* HierarchicalStateMachine::Looper::setName(char const*) */

void __thiscall HierarchicalStateMachine::Looper::setName(Looper *this,char *param_1)

{
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"Looper","setName",true);
  std::__cxx11::string::operator=((string *)(this + 0x50),param_1);
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION start @ 0001bd04 */

/* HierarchicalStateMachine::Looper::start(int) */

undefined4 HierarchicalStateMachine::Looper::start(int param_1)

{
  undefined4 uVar1;
  Autolock aAStack_48 [4];
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_44,"Looper","start",true);
  Autolock::Autolock(aAStack_48,(Mutex *)(param_1 + 4));
  uVar1 = 0;
  if (*(Thread **)(param_1 + 0x78) != (Thread *)0x0) {
    uVar1 = Thread::start(*(Thread **)(param_1 + 0x78));
  }
  Autolock::~Autolock(aAStack_48);
  AutoTrace::~AutoTrace(aAStack_44);
  return uVar1;
}



/* FUNCTION stop @ 0001bd5c */

/* HierarchicalStateMachine::Looper::stop() */

undefined4 __thiscall HierarchicalStateMachine::Looper::stop(Looper *this)

{
  undefined4 uVar1;
  Thread *this_00;
  AutoTrace aAStack_78 [52];
  AutoTrace aAStack_44 [52];
  
  AutoTrace::AutoTrace(aAStack_78,"Looper","stop",true);
  uVar1 = 0;
  if (*(int *)(this + 0x78) != 0) {
    FUN_0001bc70(*(int *)(this + 0x78) + 0x10);
    pthread_cond_signal((pthread_cond_t *)(this + 0x20));
    this_00 = *(Thread **)(this + 0x78);
    if (this_00 != (Thread *)0x0) {
      AutoTrace::AutoTrace(aAStack_44,"LooperThread","stop",true);
      Thread::join(this_00);
      AutoTrace::~AutoTrace(aAStack_44);
    }
    uVar1 = 1;
  }
  AutoTrace::~AutoTrace(aAStack_78);
  return uVar1;
}



/* FUNCTION requestStop @ 0001bddc */

/* HierarchicalStateMachine::Looper::requestStop() */

void __thiscall HierarchicalStateMachine::Looper::requestStop(Looper *this)

{
  AutoTrace aAStack_44 [56];
  
  AutoTrace::AutoTrace(aAStack_44,"Looper","requestStop",true);
  if (*(int *)(this + 0x78) != 0) {
    FUN_0001bc70(*(int *)(this + 0x78) + 0x10);
  }
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION operator= @ 0001be1c */

/* HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>
   const&) */

void __thiscall
HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=
          (weak_ptr<HierarchicalStateMachine::base> *this,weak_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0001bc34();
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  if (iVar1 == 0) {
    return;
  }
  atomic::add((int *)(iVar1 + 4),1);
  return;
}



/* FUNCTION putRef @ 0001be3e */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef
               (void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r2;
  int in_r3;
  int local_10;
  int local_c;
  
  piVar1 = (int *)*in_r0;
  if (piVar1 != (int *)0x0) {
    local_10 = in_r2;
    local_c = in_r3;
    atomic::add((atomic *)&local_10,piVar1,-1,piVar1 + 1,0);
    if (local_10 == 0) {
      if (local_c == 0) {
        if ((void *)*in_r0 != (void *)0x0) {
          operator_delete((void *)*in_r0,8);
        }
        *in_r0 = 0;
      }
      if ((int *)in_r0[1] != (int *)0x0) {
        (**(code **)(*(int *)in_r0[1] + 4))();
      }
      in_r0[1] = 0;
    }
  }
  return;
}



/* FUNCTION _M_clear @ 0001be7e */

/* std::__cxx11::_List_base<HierarchicalStateMachine::Looper::Event,
   std::allocator<HierarchicalStateMachine::Looper::Event> >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::_M_clear(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
           *this)

{
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *p_Var1;
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *p_Var2;
  
  p_Var1 = *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
             **)this;
  while (this != p_Var1) {
    p_Var2 = *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
               **)p_Var1;
    HierarchicalStateMachine::Message::~Message((Message *)(p_Var1 + 0x10));
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}



/* FUNCTION Looper @ 0001bea0 */

/* HierarchicalStateMachine::Looper::Looper() */

Looper * __thiscall HierarchicalStateMachine::Looper::Looper(Looper *this)

{
  undefined4 *puVar1;
  AutoTrace aAStack_90 [52];
  pthread_condattr_t apStack_5c [14];
  
  *(undefined ***)this = &PTR__Looper_0002ee9c;
  Mutex::Mutex((Mutex *)(this + 4));
  pthread_condattr_init(apStack_5c);
  pthread_condattr_setclock(apStack_5c,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x20),apStack_5c);
  pthread_condattr_destroy(apStack_5c);
  *(Looper **)(this + 0x68) = this + 0x68;
  *(Looper **)(this + 0x6c) = this + 0x68;
  *(Looper **)(this + 0x50) = this + 0x58;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (Looper)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  AutoTrace::AutoTrace(aAStack_90,"Looper","Looper",true);
  puVar1 = operator_new(0x14);
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[3] = this;
  *puVar1 = &PTR__LooperThread_0002ee7c;
  *(undefined1 *)(puVar1 + 4) = 0;
  AutoTrace::AutoTrace((AutoTrace *)apStack_5c[0].__size,"LooperThread","LooperThread",true);
  AutoTrace::~AutoTrace((AutoTrace *)apStack_5c[0].__size);
  shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef();
  *(undefined4 **)(this + 0x78) = puVar1;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 0x74) = puVar1;
  *puVar1 = 1;
  puVar1[1] = 0;
  AutoTrace::~AutoTrace(aAStack_90);
  return this;
}



/* FUNCTION ~Looper @ 0001bfc8 */

/* HierarchicalStateMachine::Looper::~Looper() */

Looper * __thiscall HierarchicalStateMachine::Looper::~Looper(Looper *this)

{
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *this_00;
  AutoTrace aAStack_44 [52];
  
  this_00 = (_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
             *)(this + 0x68);
  *(undefined ***)this = &PTR__Looper_0002ee9c;
  AutoTrace::AutoTrace(aAStack_44,"Looper","~Looper",true);
  stop(this);
  std::__cxx11::
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::_M_clear(this_00);
  *(undefined4 *)(this + 0x70) = 0;
  *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
    **)(this + 0x68) = this_00;
  *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
    **)(this + 0x6c) = this_00;
  AutoTrace::~AutoTrace(aAStack_44);
  shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef();
  std::__cxx11::
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::_M_clear(this_00);
  std::__cxx11::string::_M_dispose();
  pthread_cond_destroy((pthread_cond_t *)(this + 0x20));
  Mutex::~Mutex((Mutex *)(this + 4));
  return this;
}



/* FUNCTION ~Looper @ 0001c044 */

/* HierarchicalStateMachine::Looper::~Looper() */

Looper * __thiscall HierarchicalStateMachine::Looper::~Looper(Looper *this)

{
  ~Looper(this);
  operator_delete(this,0x80);
  return this;
}



/* FUNCTION operator= @ 0001c058 */

/* HierarchicalStateMachine::Message::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::Message
   const&) */

Message * __thiscall HierarchicalStateMachine::Message::operator=(Message *this,Message *param_1)

{
  int *piVar1;
  Message *pMVar2;
  Message *pMVar3;
  Message *pMVar4;
  
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
             (vector *)param_1);
  pMVar2 = param_1 + 8;
  pMVar3 = this + 0xc;
  do {
    pMVar2 = pMVar2 + 4;
    pMVar4 = pMVar3 + 4;
    *(undefined4 *)pMVar3 = *(undefined4 *)pMVar2;
    pMVar3 = pMVar4;
  } while (pMVar4 != this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  weak_ptr<HierarchicalStateMachine::base>::operator=
            ((weak_ptr<HierarchicalStateMachine::base> *)(this + 0x24),(weak_ptr *)(param_1 + 0x24))
  ;
  weak_ptr<HierarchicalStateMachine::base>::operator=
            ((weak_ptr<HierarchicalStateMachine::base> *)(this + 0x2c),(weak_ptr *)(param_1 + 0x2c))
  ;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  piVar1 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(int **)(this + 0x34) = piVar1;
  if (piVar1 != (int *)0x0) {
    atomic::add(piVar1,1);
  }
  return this;
}



/* FUNCTION loop @ 0001c0b8 */

/* HierarchicalStateMachine::Looper::loop() */

undefined4 __thiscall HierarchicalStateMachine::Looper::loop(Looper *this)

{
  Looper *pLVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  Looper *pLVar9;
  Looper *pLVar10;
  pthread_mutex_t *__mutex;
  undefined8 uVar11;
  Autolock aAStack_b0 [4];
  timespec local_ac;
  AutoTrace aAStack_a4 [52];
  undefined4 local_70;
  undefined4 uStack_6c;
  Message aMStack_68 [44];
  int *local_3c;
  int local_38;
  undefined4 local_2c;
  
  AutoTrace::AutoTrace(aAStack_a4,"Looper","loop",true);
  Message::Message(aMStack_68,0);
  __mutex = (pthread_mutex_t *)(this + 4);
  Autolock::Autolock(aAStack_b0,(Mutex *)&__mutex->__data);
  if (*(int *)(this + 0x78) == 0) {
    __android_log_print(6,&DAT_0001d71c,"mThread is NULL");
    uVar8 = 0;
  }
  else {
    pLVar1 = this + 0x68;
    pLVar10 = *(Looper **)pLVar1;
    if (pLVar1 == pLVar10) {
      pthread_cond_wait((pthread_cond_t *)(this + 0x20),__mutex);
    }
    else {
      pLVar9 = (Looper *)0x0;
      uVar5 = 0xffffffff;
      iVar6 = -1;
      do {
        uVar3 = *(uint *)(pLVar10 + 8);
        iVar4 = *(int *)(pLVar10 + 0xc);
        if (*(int *)(pLVar10 + 0x4c) == 1) goto LAB_0001c15a;
        if (iVar6 == -1 && uVar5 == 0xffffffff) {
LAB_0001c14a:
          uVar5 = uVar3;
          iVar6 = iVar4;
          pLVar9 = pLVar10;
        }
        else if ((int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
                 (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5))))
        goto LAB_0001c14a;
        pLVar10 = *(Looper **)pLVar10;
      } while (pLVar1 != pLVar10);
      pLVar10 = pLVar9;
LAB_0001c15a:
      uVar3 = *(uint *)(pLVar10 + 8);
      iVar4 = *(int *)(pLVar10 + 0xc);
      uVar11 = GetNowUs();
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar5 = (uint)uVar11;
      if ((int)((iVar6 - iVar4) - (uint)(uVar5 < uVar3)) < 0 ==
          (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar5 < uVar3)))) {
        local_70 = *(undefined4 *)(pLVar10 + 8);
        uStack_6c = *(undefined4 *)(pLVar10 + 0xc);
        Message::operator=(aMStack_68,(Message *)(pLVar10 + 0x10));
        local_2c = *(undefined4 *)(pLVar10 + 0x4c);
        *(int *)(this + 0x70) = *(int *)(this + 0x70) + -1;
        std::__detail::_List_node_base::_M_unhook();
        Message::~Message((Message *)(pLVar10 + 0x10));
        operator_delete(pLVar10);
        Autolock::~Autolock(aAStack_b0);
        local_ac.tv_sec = 0;
        local_ac.tv_nsec = 0;
        if ((local_3c != (int *)0x0) && (*local_3c != 0)) {
          atomic::add(local_3c,1);
          local_ac.tv_nsec = local_38;
          local_ac.tv_sec = (__time_t)local_3c;
        }
        if ((local_ac.tv_nsec != 0) &&
           (piVar7 = (int *)__dynamic_cast(local_ac.tv_nsec,&base::typeinfo,&Handler::typeinfo,0),
           piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 8))(piVar7,aMStack_68);
        }
        uVar8 = 1;
        shared_ptr<HierarchicalStateMachine::base>::putRef();
        goto LAB_0001c24a;
      }
      lVar2 = (ulonglong)(uVar3 - uVar5) * 1000;
      uVar8 = (undefined4)lVar2;
      iVar4 = ((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) * 1000 + (int)((ulonglong)lVar2 >> 0x20);
      clock_gettime(1,&local_ac);
      iVar6 = __aeabi_ldivmod(uVar8,iVar4,1000000000,0);
      piVar7 = (int *)(local_ac.tv_sec + iVar6);
      local_ac.tv_sec = (__time_t)piVar7;
      __aeabi_ldivmod(uVar8,iVar4,1000000000,0,piVar7);
      local_ac.tv_nsec = extraout_r2 + local_ac.tv_nsec;
      if (999999999 < local_ac.tv_nsec) {
        local_ac.tv_sec = (int)piVar7 + 1;
        local_ac.tv_nsec = local_ac.tv_nsec + -1000000000;
      }
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x20),__mutex,&local_ac);
    }
    uVar8 = 1;
  }
  Autolock::~Autolock(aAStack_b0);
LAB_0001c24a:
  Message::~Message(aMStack_68);
  AutoTrace::~AutoTrace(aAStack_a4);
  return uVar8;
}



/* FUNCTION run @ 0001c2ec */

/* HierarchicalStateMachine::Looper::LooperThread::run() */

void __thiscall HierarchicalStateMachine::Looper::LooperThread::run(LooperThread *this)

{
  int iVar1;
  AutoTrace aAStack_44 [56];
  
  AutoTrace::AutoTrace(aAStack_44,"LooperThread","run",true);
  this[0x10] = (LooperThread)0x1;
  do {
    iVar1 = loop(*(Looper **)(this + 0xc));
    if (iVar1 == 0) break;
  } while (this[0x10] != (LooperThread)0x0);
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}



/* FUNCTION insert @ 0001c334 */

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001c384 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__cxx11::list<HierarchicalStateMachine::Looper::Event,
   std::allocator<HierarchicalStateMachine::Looper::Event>
   >::insert(std::_List_const_iterator<HierarchicalStateMachine::Looper::Event>,
   HierarchicalStateMachine::Looper::Event const&) */

_List_node_base * __thiscall
std::__cxx11::
list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::insert(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
         *this,undefined4 param_2,undefined4 *param_3)

{
  _List_node_base *p_Var1;
  void *pvVar2;
  void *pvVar3;
  string *psVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  
  p_Var1 = operator_new(0x50);
  uVar9 = param_3[1];
  *(undefined4 *)(p_Var1 + 8) = *param_3;
  *(undefined4 *)(p_Var1 + 0xc) = uVar9;
  uVar11 = param_3[3] - param_3[2];
  *(undefined4 *)(p_Var1 + 0x10) = 0;
  *(undefined4 *)(p_Var1 + 0x14) = 0;
  *(undefined4 *)(p_Var1 + 0x18) = 0;
  uVar7 = ((int)uVar11 >> 3) * -0x55555555;
  pvVar2 = (void *)0x0;
  pvVar3 = (void *)((int)uVar11 >> 3);
  if (uVar7 == 0) {
LAB_0001c378:
    uVar9 = param_3[3];
    *(void **)(p_Var1 + 0x10) = pvVar2;
    *(void **)(p_Var1 + 0x14) = pvVar2;
    *(uint *)(p_Var1 + 0x18) = uVar11 + (int)pvVar2;
    psVar4 = __uninitialized_copy<false>::
             __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                       (pvVar3,uVar9);
    *(string **)(p_Var1 + 0x14) = psVar4;
    uVar9 = param_3[6];
    uVar8 = param_3[7];
    uVar10 = param_3[8];
    *(undefined4 *)(p_Var1 + 0x1c) = param_3[5];
    *(undefined4 *)(p_Var1 + 0x20) = uVar9;
    *(undefined4 *)(p_Var1 + 0x24) = uVar8;
    *(undefined4 *)(p_Var1 + 0x28) = uVar10;
    iVar6 = param_3[0xb];
    *(undefined4 *)(p_Var1 + 0x2c) = param_3[9];
    uVar9 = param_3[10];
    *(int *)(p_Var1 + 0x34) = iVar6;
    *(undefined4 *)(p_Var1 + 0x30) = uVar9;
    *(undefined4 *)(p_Var1 + 0x38) = param_3[0xc];
    if (iVar6 == 0) goto LAB_0001c3ac;
  }
  else {
    if (uVar7 < 0x5555556) {
      pvVar2 = operator_new(uVar11);
      pvVar3 = pvVar2;
      goto LAB_0001c378;
    }
    std::__throw_bad_alloc();
    operator_delete(p_Var1);
    iVar6 = __cxa_end_cleanup();
  }
  HierarchicalStateMachine::atomic::add((int *)(iVar6 + 4),1);
LAB_0001c3ac:
  iVar6 = param_3[0xd];
  uVar9 = param_3[0xe];
  *(int *)(p_Var1 + 0x3c) = iVar6;
  *(undefined4 *)(p_Var1 + 0x40) = uVar9;
  if (iVar6 != 0) {
    HierarchicalStateMachine::atomic::add((int *)(iVar6 + 4),1);
  }
  piVar5 = (int *)param_3[0xf];
  *(undefined4 *)(p_Var1 + 0x48) = param_3[0x10];
  *(int **)(p_Var1 + 0x44) = piVar5;
  if (piVar5 != (int *)0x0) {
    HierarchicalStateMachine::atomic::add(piVar5,1);
  }
  *(undefined4 *)(p_Var1 + 0x4c) = param_3[0x11];
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return p_Var1;
}



/* FUNCTION post @ 0001c42c */

/* HierarchicalStateMachine::Looper::post(HierarchicalStateMachine::Message&, long long) */

void HierarchicalStateMachine::Looper::post(Message *param_1,longlong param_2)

{
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *plVar1;
  Message *in_r1;
  int iVar2;
  int iVar3;
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *plVar4;
  bool bVar5;
  Autolock aAStack_a8 [4];
  AutoTrace aAStack_a4 [52];
  longlong local_70;
  Message aMStack_68 [60];
  uint local_2c;
  
  AutoTrace::AutoTrace(aAStack_a4,"Looper","post",true);
  Autolock::Autolock(aAStack_a8,(Mutex *)(param_1 + 4));
  Message::Message(aMStack_68,0);
  bVar5 = (int)((ulonglong)param_2 >> 0x20) < (int)(uint)((int)param_2 == 0);
  if (bVar5) {
    local_70 = GetNowUs();
  }
  else {
    local_70 = GetNowUs();
    local_70 = param_2 + local_70;
  }
  iVar2 = (int)((ulonglong)local_70 >> 0x20);
  local_2c = (uint)bVar5;
  plVar1 = (list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
            *)(param_1 + 0x68);
  plVar4 = *(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
             **)plVar1;
  while ((plVar4 != plVar1 &&
         (iVar3 = *(int *)(plVar4 + 0xc), bVar5 = (uint)local_70 < *(uint *)(plVar4 + 8),
         (int)((iVar2 - iVar3) - (uint)bVar5) < 0 ==
         (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar5))))) {
    plVar4 = *(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
               **)plVar4;
  }
  Message::operator=(aMStack_68,in_r1);
  if (*(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
        **)(param_1 + 0x68) == plVar4) {
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
  }
  std::__cxx11::
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::insert(plVar1,plVar4,&local_70);
  Message::~Message(aMStack_68);
  Autolock::~Autolock(aAStack_a8);
  AutoTrace::~AutoTrace(aAStack_a4);
  return;
}



/* FUNCTION postAtFrontOfQueue @ 0001c4fc */

/* HierarchicalStateMachine::Looper::postAtFrontOfQueue(HierarchicalStateMachine::Message&, long
   long) */

void HierarchicalStateMachine::Looper::postAtFrontOfQueue(Message *param_1,longlong param_2)

{
  bool bVar1;
  Message *in_r1;
  Autolock aAStack_a0 [4];
  AutoTrace aAStack_9c [52];
  longlong local_68;
  Message aMStack_60 [60];
  uint local_24;
  
  AutoTrace::AutoTrace(aAStack_9c,"Looper","postAtFrontOfQueue",true);
  Autolock::Autolock(aAStack_a0,(Mutex *)(param_1 + 4));
  Message::Message(aMStack_60,0);
  bVar1 = (int)((ulonglong)param_2 >> 0x20) < (int)(uint)((int)param_2 == 0);
  if (bVar1) {
    local_68 = GetNowUs();
  }
  else {
    local_68 = GetNowUs();
    local_68 = param_2 + local_68;
  }
  local_24 = (uint)bVar1;
  Message::operator=(aMStack_60,in_r1);
  if (*(int *)(param_1 + 0x70) == 0) {
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
  }
  std::__cxx11::
  list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  ::insert((list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
            *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x68),&local_68);
  Message::~Message(aMStack_60);
  Autolock::~Autolock(aAStack_a0);
  AutoTrace::~AutoTrace(aAStack_9c);
  return;
}



/* FUNCTION FUN_0001c5b4 @ 0001c5b4 */

void FUN_0001c5b4(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  int iStack_c;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_10 = param_3;
    iStack_c = param_4;
    HierarchicalStateMachine::atomic::add((atomic *)&local_10,piVar1,0,piVar1 + 1,-1);
    if (local_10 == 0 && iStack_c == 0) {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,8);
      }
      *param_1 = 0;
    }
  }
  return;
}



/* FUNCTION setTarget @ 0001c5e6 */

/* HierarchicalStateMachine::Message::setTarget(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&)
    */

void __thiscall HierarchicalStateMachine::Message::setTarget(Message *this,weak_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0001c5b4(this + 0x2c);
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 0x2c) = iVar1;
  *(undefined4 *)(this + 0x30) = uVar2;
  if (iVar1 == 0) {
    return;
  }
  atomic::add((int *)(iVar1 + 4),1);
  return;
}



/* FUNCTION Message @ 0001c60a */

/* WARNING: Removing unreachable block (ram,0x0001c63e) */
/* HierarchicalStateMachine::Message::Message(int) */

Message * __thiscall HierarchicalStateMachine::Message::Message(Message *this,int param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(int *)(this + 0x20) = param_1;
  FUN_0001c5b4(this + 0x24);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return this;
}



/* FUNCTION Message @ 0001c68e */

/* HierarchicalStateMachine::Message::Message(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&,
   int) */

Message * __thiscall
HierarchicalStateMachine::Message::Message(Message *this,weak_ptr *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(int *)(this + 0x20) = param_2;
  FUN_0001c5b4(this + 0x24);
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 0x24) = iVar1;
  *(undefined4 *)(this + 0x28) = uVar2;
  if (iVar1 != 0) {
    atomic::add((int *)(iVar1 + 4),1);
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return this;
}



/* FUNCTION Mutex @ 0001c700 */

/* HierarchicalStateMachine::Mutex::Mutex() */

Mutex * __thiscall HierarchicalStateMachine::Mutex::Mutex(Mutex *this)

{
  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  return this;
}



/* FUNCTION ~Mutex @ 0001c70e */

/* HierarchicalStateMachine::Mutex::~Mutex() */

Mutex * __thiscall HierarchicalStateMachine::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}



/* FUNCTION lock @ 0001c71a */

/* HierarchicalStateMachine::Mutex::lock() */

void __thiscall HierarchicalStateMachine::Mutex::lock(Mutex *this)

{
  pthread_mutex_lock((pthread_mutex_t *)this);
  return;
}



/* FUNCTION unlock @ 0001c71e */

/* HierarchicalStateMachine::Mutex::unlock() */

void __thiscall HierarchicalStateMachine::Mutex::unlock(Mutex *this)

{
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}



/* FUNCTION Autolock @ 0001c722 */

/* HierarchicalStateMachine::Autolock::Autolock(HierarchicalStateMachine::Mutex*) */

Autolock * __thiscall HierarchicalStateMachine::Autolock::Autolock(Autolock *this,Mutex *param_1)

{
  *(Mutex **)this = param_1;
  Mutex::lock(param_1);
  return this;
}



/* FUNCTION ~Autolock @ 0001c732 */

/* HierarchicalStateMachine::Autolock::~Autolock() */

Autolock * __thiscall HierarchicalStateMachine::Autolock::~Autolock(Autolock *this)

{
  Mutex::unlock(*(Mutex **)this);
  return this;
}



/* FUNCTION Semaphore @ 0001c740 */

/* Semaphore::Semaphore() */

Semaphore * __thiscall Semaphore::Semaphore(Semaphore *this)

{
  sem_init((sem_t *)this,0,0);
  return this;
}



/* FUNCTION Semaphore @ 0001c750 */

/* Semaphore::Semaphore(int) */

Semaphore * __thiscall Semaphore::Semaphore(Semaphore *this,int param_1)

{
  sem_init((sem_t *)this,0,param_1);
  return this;
}



/* FUNCTION ~Semaphore @ 0001c760 */

/* Semaphore::~Semaphore() */

Semaphore * __thiscall Semaphore::~Semaphore(Semaphore *this)

{
  sem_destroy((sem_t *)this);
  return this;
}



/* FUNCTION down @ 0001c76c */

/* Semaphore::down() */

bool __thiscall Semaphore::down(Semaphore *this)

{
  int iVar1;
  
  iVar1 = sem_wait((sem_t *)this);
  return iVar1 == 0;
}



/* FUNCTION up @ 0001c77a */

/* Semaphore::up() */

bool __thiscall Semaphore::up(Semaphore *this)

{
  int iVar1;
  
  iVar1 = sem_post((sem_t *)this);
  return iVar1 == 0;
}



/* FUNCTION callback @ 0001c788 */

/* HierarchicalStateMachine::Thread::callback(void*) */

undefined4 HierarchicalStateMachine::Thread::callback(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))();
  return 0;
}



/* FUNCTION ~Thread @ 0001c794 */

/* HierarchicalStateMachine::Thread::~Thread() */

Thread * __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  *(undefined **)this = &DAT_0002eeb4;
  if (this[8] != (Thread)0x0) {
    __android_log_print(5,&DAT_0001d71c,"Thread %lx went out of scope while running!",
                        *(undefined4 *)(this + 4));
  }
  return this;
}



/* FUNCTION ~Thread @ 0001c7cc */

/* HierarchicalStateMachine::Thread::~Thread() */

Thread * __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this,0xc);
  return this;
}



/* FUNCTION start @ 0001c7e0 */

/* HierarchicalStateMachine::Thread::start() */

void __thiscall HierarchicalStateMachine::Thread::start(Thread *this)

{
  int iVar1;
  
  iVar1 = pthread_create((pthread_t *)(this + 4),(pthread_attr_t *)0x0,callback,this);
  this[8] = (Thread)(iVar1 == 0);
  return;
}



/* FUNCTION join @ 0001c810 */

/* HierarchicalStateMachine::Thread::join() */

Thread __thiscall HierarchicalStateMachine::Thread::join(Thread *this)

{
  int iVar1;
  Thread TVar2;
  
  TVar2 = this[8];
  if ((TVar2 == (Thread)0x0) ||
     (iVar1 = pthread_join(*(pthread_t *)(this + 4),(void **)0x0), iVar1 != 0)) {
    TVar2 = (Thread)0x0;
  }
  else {
    this[8] = (Thread)0x0;
  }
  return TVar2;
}



/* FUNCTION id @ 0001c82e */

/* HierarchicalStateMachine::Thread::id() */

undefined4 __thiscall HierarchicalStateMachine::Thread::id(Thread *this)

{
  return *(undefined4 *)(this + 4);
}



/* FUNCTION yield @ 0001c832 */

/* HierarchicalStateMachine::Thread::yield() */

void HierarchicalStateMachine::Thread::yield(void)

{
  sched_yield();
  return;
}



/* FUNCTION setPriority @ 0001c836 */

/* HierarchicalStateMachine::Thread::setPriority(int) */

bool HierarchicalStateMachine::Thread::setPriority(int param_1)

{
  int iVar1;
  sched_param local_c [2];
  
  iVar1 = pthread_setschedparam(*(pthread_t *)(param_1 + 4),1,local_c);
  return iVar1 == 0;
}



/* FUNCTION setName @ 0001c850 */

/* HierarchicalStateMachine::Thread::setName(char const*) */

undefined4 HierarchicalStateMachine::Thread::setName(char *param_1)

{
  return 1;
}



/* FUNCTION ~WorkQueueThread @ 0001c854 */

/* HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread() */

WorkQueueThread * __thiscall
HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread(WorkQueueThread *this)

{
  *(undefined ***)this = &PTR__WorkQueueThread_0002eed4;
  Thread::~Thread((Thread *)this);
  return this;
}



/* FUNCTION ~WorkQueueThread @ 0001c874 */

/* HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread() */

WorkQueueThread * __thiscall
HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread(WorkQueueThread *this)

{
  ~WorkQueueThread(this);
  operator_delete(this,0x10);
  return this;
}



/* FUNCTION shutdown @ 0001c888 */

/* HierarchicalStateMachine::WorkQueueImpl::shutdown() */

void __thiscall HierarchicalStateMachine::WorkQueueImpl::shutdown(WorkQueueImpl *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  this[0x59] = (WorkQueueImpl)0x1;
  for (iVar3 = 0; iVar3 < *(int *)(this + 0x54); iVar3 = iVar3 + 1) {
    Semaphore::up((Semaphore *)(this + 0x28));
  }
  for (iVar3 = 0; iVar2 = *(int *)(this + 0x50), iVar3 < *(int *)(this + 0x54); iVar3 = iVar3 + 1) {
    Thread::join((Thread *)(iVar2 + iVar3 * 0x10));
  }
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(int *)(iVar2 + -4) * 0x10;
    while (*(int *)(this + 0x50) != iVar2) {
      puVar1 = (undefined4 *)(iVar2 + -0x10);
      iVar2 = iVar2 + -0x10;
      (**(code **)*puVar1)(iVar2);
    }
    operator_delete__((void *)(iVar2 + -8),*(int *)(iVar2 + -4) * 0x10 + 8);
  }
  *(undefined4 *)(this + 0x50) = 0;
  return;
}



/* FUNCTION start @ 0001c8f4 */

/* HierarchicalStateMachine::WorkQueue::start() */

uint __thiscall HierarchicalStateMachine::WorkQueue::start(WorkQueue *this)

{
  uint uVar1;
  undefined4 *puVar2;
  Thread *this_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(this + 4);
  uVar4 = *(uint *)(iVar6 + 0x54);
  if (uVar4 < 0x8000000) {
    uVar1 = uVar4 * 0x10 + 8;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 0x10;
  puVar2[1] = uVar4;
  puVar3 = puVar2 + 2;
  while( true ) {
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) break;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 0;
    *puVar3 = &PTR__WorkQueueThread_0002eed4;
    puVar3 = puVar3 + 4;
  }
  uVar4 = 1;
  *(undefined4 **)(iVar6 + 0x50) = puVar2 + 2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar6 + 0x54); iVar5 = iVar5 + 1) {
    this_00 = (Thread *)(*(int *)(iVar6 + 0x50) + iVar5 * 0x10);
    *(int *)(this_00 + 0xc) = iVar6;
    uVar1 = Thread::start(this_00);
    uVar4 = uVar4 & uVar1;
  }
  return uVar4;
}



/* FUNCTION shutdown @ 0001c96c */

/* HierarchicalStateMachine::WorkQueue::shutdown() */

void __thiscall HierarchicalStateMachine::WorkQueue::shutdown(WorkQueue *this)

{
  (*(code *)&LAB_000181b4)(*(undefined4 *)(this + 4));
  return;
}



/* FUNCTION setName @ 0001c974 */

/* HierarchicalStateMachine::WorkQueue::setName(char const*) */

void __thiscall HierarchicalStateMachine::WorkQueue::setName(WorkQueue *this,char *param_1)

{
  int param4;
  int iVar1;
  char acStack_38 [32];
  
  iVar1 = *(int *)(this + 4);
  for (param4 = 0; param4 < *(int *)(iVar1 + 0x54); param4 = param4 + 1) {
    snprintf(acStack_38,0x20,"%s-%d",param_1,param4);
    Thread::setName((char *)(*(int *)(iVar1 + 0x50) + param4 * 0x10));
  }
  return;
}



/* FUNCTION shared_ptr @ 0001c9b8 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>
   const&) */

shared_ptr<HierarchicalStateMachine::WorkItem> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::WorkItem> *this,shared_ptr *param_1)

{
  int *piVar1;
  
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    atomic::add(piVar1,1);
  }
  return this;
}



/* FUNCTION putRef @ 0001c9d0 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef() */

void HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r2;
  int in_r3;
  int local_10;
  int local_c;
  
  piVar1 = (int *)*in_r0;
  if (piVar1 != (int *)0x0) {
    local_10 = in_r2;
    local_c = in_r3;
    atomic::add((atomic *)&local_10,piVar1,-1,piVar1 + 1,0);
    if (local_10 == 0) {
      if (local_c == 0) {
        if ((void *)*in_r0 != (void *)0x0) {
          operator_delete((void *)*in_r0,8);
        }
        *in_r0 = 0;
      }
      if ((int *)in_r0[1] != (int *)0x0) {
        (**(code **)(*(int *)in_r0[1] + 4))();
      }
      in_r0[1] = 0;
    }
  }
  return;
}



/* FUNCTION _Deque_base @ 0001ca10 */

/* std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::_Deque_base() */

_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
* __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
              *this)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 4) = 8;
  pvVar1 = operator_new(0x20);
  uVar3 = *(int *)(this + 4) - 1U >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  *(void **)this = pvVar1;
  pvVar2 = operator_new(0x200);
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  *(void **)(this + 0xc) = pvVar2;
  *(void **)(this + 0x1c) = pvVar2;
  *(int *)(this + 0x20) = (int)pvVar2 + 0x200;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x18) = pvVar2;
  *(void **)(this + 0x14) = pvVar4;
  *(int *)(this + 0x10) = (int)pvVar2 + 0x200;
  *(void **)(this + 0x24) = pvVar4;
  return this;
}



/* FUNCTION ~_Deque_base @ 0001ca92 */

/* std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::~_Deque_base() */

_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
* __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
               *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)this != 0) {
    iVar1 = *(int *)(this + 0x24);
    for (puVar2 = *(undefined4 **)(this + 0x14); puVar2 < (undefined4 *)(iVar1 + 4);
        puVar2 = puVar2 + 1) {
      operator_delete((void *)*puVar2);
    }
    operator_delete(*(void **)this);
  }
  return this;
}



/* FUNCTION operator- @ 0001cab8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*> const&,
   std::_Deque_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  return (*(int *)param_1 - *(int *)(param_1 + 4) >> 3) +
         ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * 0x40 +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 3);
}



/* FUNCTION _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&> @ 0001cadc */

/* void std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>
   const&>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> const&) */

void __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
          (deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
           *this,shared_ptr *param_1)

{
  int iVar1;
  void *pvVar2;
  int *__dest;
  int *__src;
  void *__src_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *__dest_00;
  int iVar6;
  uint uVar7;
  
  iVar1 = operator-((_Deque_iterator *)(this + 0x18),(_Deque_iterator *)(this + 8));
  if (iVar1 == 0xfffffff) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  iVar1 = *(int *)(this + 0x24);
  uVar3 = *(uint *)(this + 4);
  if (1 < uVar3 - (iVar1 - *(int *)this >> 2)) goto LAB_0001cb50;
  __src = *(int **)(this + 0x14);
  iVar6 = iVar1 - (int)__src;
  iVar5 = (iVar6 >> 2) + 2;
  if ((uint)(iVar5 * 2) < uVar3) {
    piVar4 = (int *)(iVar1 + 4);
    __dest_00 = (int *)(*(int *)this + (uVar3 - iVar5 >> 1) * 4);
    if (__dest_00 < __src) {
      if (__src != piVar4) {
        __dest = __dest_00;
        goto LAB_0001cb32;
      }
    }
    else if (__src != piVar4) {
      __dest = (int *)(((iVar6 + 4) - ((int)piVar4 - (int)__src)) + (int)__dest_00);
LAB_0001cb32:
      memmove(__dest,__src,(int)piVar4 - (int)__src);
    }
  }
  else {
    uVar7 = uVar3 * 2 + 2;
    if (uVar3 == 0) {
      uVar7 = 3;
    }
    if (0x1fffffff < uVar7) {
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar7 << 2);
    __src_00 = *(void **)(this + 0x14);
    __dest_00 = (int *)((int)pvVar2 + (uVar7 - iVar5 >> 1) * 4);
    if (__src_00 != (void *)(*(int *)(this + 0x24) + 4)) {
      memmove(__dest_00,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar2;
    *(uint *)(this + 4) = uVar7;
  }
  iVar1 = *__dest_00;
  *(int **)(this + 0x14) = __dest_00;
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0x10) = iVar1 + 0x200;
  *(int *)(this + 0x24) = (int)__dest_00 + iVar6;
  iVar1 = *(int *)((int)__dest_00 + iVar6);
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x20) = iVar1 + 0x200;
LAB_0001cb50:
  iVar1 = *(int *)(this + 0x24);
  pvVar2 = operator_new(0x200);
  *(void **)(iVar1 + 4) = pvVar2;
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
            (*(shared_ptr<HierarchicalStateMachine::WorkItem> **)(this + 0x18),param_1);
  iVar1 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  *(int *)(this + 0x20) = iVar1 + 0x200;
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x18) = iVar1;
  return;
}



/* FUNCTION queueWork @ 0001cbf0 */

/* HierarchicalStateMachine::WorkQueue::queueWork(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>
   const&) */

void __thiscall HierarchicalStateMachine::WorkQueue::queueWork(WorkQueue *this,shared_ptr *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;
  shared_ptr *psStack_14;
  
  this_00 = *(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
              **)(this + 4);
  psStack_14 = param_1;
  Autolock::Autolock((Autolock *)&psStack_14,(Mutex *)(this_00 + 0x38));
  puVar2 = *(undefined4 **)(this_00 + 0x18);
  if (puVar2 == (undefined4 *)(*(int *)(this_00 + 0x20) + -8)) {
    std::
    deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
    ::
    _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
              (this_00,param_1);
  }
  else {
    piVar1 = *(int **)param_1;
    puVar2[1] = *(undefined4 *)(param_1 + 4);
    *puVar2 = piVar1;
    if (piVar1 != (int *)0x0) {
      atomic::add(piVar1,1);
    }
    *(int *)(this_00 + 0x18) = *(int *)(this_00 + 0x18) + 8;
  }
  Autolock::~Autolock((Autolock *)&psStack_14);
  Semaphore::up((Semaphore *)(this_00 + 0x28));
  return;
}



/* FUNCTION run @ 0001cc4a */

/* HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run() */

void __thiscall HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run(WorkQueueThread *this)

{
  int iVar1;
  int iVar2;
  Autolock aAStack_2c [4];
  undefined4 local_28;
  int *local_24;
  shared_ptr<HierarchicalStateMachine::WorkItem> asStack_20 [8];
  
  while( true ) {
    iVar2 = *(int *)(this + 0xc);
    if (*(char *)(iVar2 + 0x59) != '\0') {
      return;
    }
    Semaphore::down((Semaphore *)(iVar2 + 0x28));
    Autolock::Autolock(aAStack_2c,(Mutex *)(iVar2 + 0x38));
    iVar1 = std::operator-((_Deque_iterator *)(iVar2 + 0x18),(_Deque_iterator *)(iVar2 + 8));
    if (iVar1 == 0) {
      local_28 = 0;
      local_24 = (int *)0x0;
    }
    else {
      shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
                (asStack_20,*(shared_ptr **)(iVar2 + 8));
      if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0x10) + -8) {
        shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
        operator_delete(*(void **)(iVar2 + 0xc));
        iVar1 = *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 0x14) = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        *(int *)(iVar2 + 0x10) = iVar1 + 0x200;
        *(int *)(iVar2 + 0xc) = iVar1;
      }
      else {
        shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
        iVar1 = *(int *)(iVar2 + 8) + 8;
      }
      *(int *)(iVar2 + 8) = iVar1;
      shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
                ((shared_ptr<HierarchicalStateMachine::WorkItem> *)&local_28,
                 (shared_ptr *)asStack_20);
      shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
    }
    Autolock::~Autolock(aAStack_2c);
    if ((local_24 == (int *)0x0) || (*(char *)(*(int *)(this + 0xc) + 0x59) != '\0')) break;
    (**(code **)(*local_24 + 8))();
    Thread::yield();
    shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
  }
  shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
  return;
}



/* FUNCTION __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*> @ 0001cd1e */

/* void 
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*) */

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
  }
  return;
}



/* FUNCTION ~deque @ 0001cd34 */

/* std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::~deque() */

deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
* __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~deque(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
         *this)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  shared_ptr *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  psVar1 = *(shared_ptr **)(this + 8);
  psVar4 = *(shared_ptr **)(this + 0x10);
  puVar5 = *(undefined4 **)(this + 0x14);
  psVar2 = *(shared_ptr **)(this + 0x18);
  psVar3 = *(shared_ptr **)(this + 0x1c);
  puVar6 = *(undefined4 **)(this + 0x24);
  puVar7 = puVar5;
  while (puVar7 = puVar7 + 1, puVar7 < puVar6) {
    _Destroy_aux<false>::
    __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
              ((shared_ptr *)*puVar7,(shared_ptr *)*puVar7 + 0x200);
  }
  if (puVar5 != puVar6) {
    _Destroy_aux<false>::
    __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
              (psVar1,psVar4);
    psVar1 = psVar3;
  }
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
            (psVar1,psVar2);
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  ::~_Deque_base((_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
                  *)this);
  return this;
}



/* FUNCTION putRef @ 0001cdb4 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef() */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this)

{
  int *piVar1;
  deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;
  int local_18;
  int local_14;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    atomic::add((atomic *)&local_18,piVar1,-1,piVar1 + 1,0);
    if (local_18 == 0) {
      if (local_14 == 0) {
        if (*(void **)this != (void *)0x0) {
          operator_delete(*(void **)this,8);
        }
        *(undefined4 *)this = 0;
      }
      this_00 = *(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
                  **)(this + 4);
      if (this_00 !=
          (deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
           *)0x0) {
        if (*(int *)(this_00 + 0x50) != 0) {
          __android_log_print(5,&DAT_0001d71c,
                              "Workqueue went out of scope without calling shutdown!");
        }
        Mutex::~Mutex((Mutex *)(this_00 + 0x38));
        Semaphore::~Semaphore((Semaphore *)(this_00 + 0x28));
        std::
        deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        ::~deque(this_00);
        operator_delete(this_00,0x5c);
      }
      *(undefined4 *)(this + 4) = 0;
    }
  }
  return;
}



/* FUNCTION operator= @ 0001ce28 */

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::WorkQueueImpl*)
    */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this,WorkQueueImpl *param_1)

{
  undefined4 *puVar1;
  
  putRef(this);
  *(WorkQueueImpl **)(this + 4) = param_1;
  if (param_1 == (WorkQueueImpl *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = operator_new(8);
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return;
}



/* FUNCTION WorkQueue @ 0001ce4c */

/* HierarchicalStateMachine::WorkQueue::WorkQueue() */

WorkQueue * __thiscall HierarchicalStateMachine::WorkQueue::WorkQueue(WorkQueue *this)

{
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  this_00 = operator_new(0x5c);
  std::
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  ::_Deque_base(this_00);
  Semaphore::Semaphore((Semaphore *)(this_00 + 0x28));
  Mutex::Mutex((Mutex *)(this_00 + 0x38));
  this_00[0x58] =
       (_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        )0x0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x54) = 4;
  this_00[0x59] =
       (_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        )0x0;
  shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=
            ((shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *)this,(WorkQueueImpl *)this_00);
  return this;
}



/* FUNCTION ~WorkQueue @ 0001ceb6 */

/* HierarchicalStateMachine::WorkQueue::~WorkQueue() */

WorkQueue * __thiscall HierarchicalStateMachine::WorkQueue::~WorkQueue(WorkQueue *this)

{
  shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
            ((shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *)this);
  return this;
}



/* FUNCTION WorkQueue @ 0001cec2 */

/* HierarchicalStateMachine::WorkQueue::WorkQueue(int, bool) */

WorkQueue * __thiscall
HierarchicalStateMachine::WorkQueue::WorkQueue(WorkQueue *this,int param_1,bool param_2)

{
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  *this_00;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  this_00 = operator_new(0x5c);
  std::
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  ::_Deque_base(this_00);
  Semaphore::Semaphore((Semaphore *)(this_00 + 0x28));
  Mutex::Mutex((Mutex *)(this_00 + 0x38));
  this_00[0x58] =
       (_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        )param_2;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(int *)(this_00 + 0x54) = param_1;
  this_00[0x59] =
       (_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
        )0x0;
  shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=
            ((shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *)this,(WorkQueueImpl *)this_00);
  return this;
}



/* FUNCTION _DT_FINI @ 0001cf34 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION sem_init @ 00030000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION string @ 00030004 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new[] @ 00030008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 0003000c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00030010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_out_of_range_fmt @ 00030014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_out_of_range_fmt(char *param_1,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_ldivmod @ 00030018 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_ldivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator= @ 0003001c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__cxx11::string::operator=(string *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00030020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00030024 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_yield @ 00030028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_unhook @ 0003002c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_unhook(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION string @ 00030030 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 00030034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_length_error @ 00030038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_length_error(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0003003c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_timedwait @ 00030040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00030044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00030048 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 0003004c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 00030050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00030054 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00030058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0003005c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00030060 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 00030064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setschedparam @ 00030068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 0003006c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00030070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00030074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 00030078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 0003007c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_bad_alloc @ 00030080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00030084 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 00030088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 0003008c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 00030090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 00030094 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _S_copy_chars @ 00030098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_S_copy_chars(char *param_1,char *param_2,char *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_destroy @ 000300a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_hook @ 000300a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_hook(_List_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uldivmod @ 000300a8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uldivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dynamic_cast @ 000300ac */

/* WARNING: Control flow encountered bad instruction data */

void __dynamic_cast(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_increment @ 000300b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 000300b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_decrement @ 000300b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_dispose @ 000300bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_dispose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 000300c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_init @ 000300c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000300c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 000300cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_create @ 000300d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 000300d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_rethrow @ 000300d8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_setclock @ 000300dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 000300e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 000300e4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete[] @ 000300e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_assign @ 000300ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_assign(string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 000300f4 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 000300f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 000300fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


