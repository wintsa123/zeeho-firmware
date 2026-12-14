// 功能：实现 subscribe：中止执行流程或报告断言失败；调用 splus_pps::SubscriberImpl::subscribe、__assert_fail、pthread_mutex_lock、std::__cxx11::string::append、sprintf，使用字符串 "notifier!=NULL"，根据条件分支处理，读写参数对象字段。
// 名称：subscribe
// 地址：0x14614
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::subscribe(std::__cxx11::string,
   splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>) */

int __thiscall
splus_pps::SubscriberImpl::subscribe(SubscriberImpl *this,undefined4 param_2,sp *param_3)

{
  int iVar1;
  pthread_mutex_t *local_268;
  pair_conflict apStack_264 [8];
  char *local_25c;
  undefined4 local_258;
  char local_254 [16];
  undefined1 *local_244;
  undefined4 local_240;
  undefined1 local_23c [16];
  undefined4 local_22c;
  undefined4 uStack_228;
  int local_224;
  char acStack_220 [256];
  int local_120;
  SubscriptionItem aSStack_11c [252];

  if (*(int *)(param_3 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier!=NULL","src/Subscriber.cpp",0x49,
                  "virtual int splus_pps::SubscriberImpl::subscribe(std::string, splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>)"
                 );
  }
  local_268 = (pthread_mutex_t *)(this + 0x4c);
  pthread_mutex_lock(local_268);
  local_25c = local_254;
  local_258 = 0;
  local_254[0] = '\0';
  std::__cxx11::string::append((char *)&local_25c);
  std::__cxx11::string::append((char *)&local_25c);
  std::__cxx11::string::append((string *)&local_25c);
  sprintf(acStack_220,"mkdir -p %s",local_25c);
  system(acStack_220);
  iVar1 = access(local_25c,4);
  if (iVar1 != 0) {
    sprintf((char *)&local_120,"mkdir -p %s",local_25c);
    system((char *)&local_120);
  }
  local_244 = local_23c;
  local_240 = 0;
  local_23c[0] = 0;
  local_22c = 0;
  uStack_228 = 0;
  std::__cxx11::string::_M_assign((string *)&local_244);
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
            ((sp<splus_pps::Subscriber::Notifier> *)&local_22c,param_3);
  local_224 = allocHandle()::sHandle + 1;
  local_120 = local_224;
  allocHandle()::sHandle = local_224;
  SubscriptionItem::SubscriptionItem(aSStack_11c,(SubscriptionItem *)&local_244);
  std::
  _Rb_tree<int,std::pair<int_const,splus_pps::SubscriptionItem>,std::_Select1st<std::pair<int_const,splus_pps::SubscriptionItem>>,std::less<int>,std::allocator<std::pair<int_const,splus_pps::SubscriptionItem>>>
  ::_M_emplace_unique<std::pair<int,splus_pps::SubscriptionItem>>(apStack_264);
  SubscriptionItem::~SubscriptionItem(aSStack_11c);
  if (this[0x84] != (SubscriberImpl)0x0) {
    inotifyAdd(this,(SubscriptionItem *)&local_244);
  }
  iVar1 = local_224;
  SubscriptionItem::~SubscriptionItem((SubscriptionItem *)&local_244);
  std::__cxx11::string::_M_dispose();
  AutoLock::~AutoLock((AutoLock *)&local_268);
  return iVar1;
}
