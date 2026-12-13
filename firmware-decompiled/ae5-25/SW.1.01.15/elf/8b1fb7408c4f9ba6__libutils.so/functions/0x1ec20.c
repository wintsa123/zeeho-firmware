// 功能：构造 Looper 对象。
// 名称：Looper
// 地址：0x1ec20
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::Looper(bool) */

Looper * __thiscall android::Looper::Looper(Looper *this,bool param_1)

{
  Looper LVar1;
  int iVar2;
  int *piVar3;
  int local_38;
  undefined4 local_34;
  epoll_event local_30;

  RefBase::RefBase((RefBase *)this);
  this[8] = (Looper)param_1;
  *(undefined ***)this = &PTR__Looper_00032e7c;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x14),(pthread_mutexattr_t *)0x0);
  VectorImpl::VectorImpl((VectorImpl *)(this + 0x2c),0x10,0);
  this[0x40] = (Looper)0x0;
  *(undefined ***)(this + 0x2c) = &PTR__Vector_00032c98;
  SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x48),0x14,0);
  *(undefined ***)(this + 0x48) = &PTR__SortedVector_00032cc0;
  VectorImpl::VectorImpl((VectorImpl *)(this + 0x5c),0x14,0);
  *(undefined ***)(this + 0x5c) = &PTR__Vector_00032cec;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(undefined4 *)(this + 0x7c) = 0x7fffffff;
  iVar2 = pipe(&local_38);
  if (iVar2 == 0) goto LAB_0001ecde;
  piVar3 = __errno_location();
  __android_log_assert("result != 0","Looper","Could not create wake pipe.  errno=%d",*piVar3);
  Vector<android::Looper::Response>::~Vector((Vector<android::Looper::Response> *)(this + 0x5c));
  while( true ) {
    SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector
              ((SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *)
               (this + 0x48));
    Vector<android::Looper::MessageEnvelope>::~Vector
              ((Vector<android::Looper::MessageEnvelope> *)(this + 0x2c));
    pthread_mutex_destroy((pthread_mutex_t *)(this + 0x14));
    RefBase::~RefBase((RefBase *)this);
    __cxa_end_cleanup();
LAB_0001ecde:
    *(int *)(this + 0xc) = local_38;
    *(undefined4 *)(this + 0x10) = local_34;
    iVar2 = fcntl64(local_38,4,0x800);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      __android_log_assert
                ("result != 0","Looper","Could not make wake read pipe non-blocking.  errno=%d",
                 *piVar3);
    }
    iVar2 = fcntl64(*(undefined4 *)(this + 0x10),4,0x800);
    LVar1 = (Looper)0x0;
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      LVar1 = (Looper)__android_log_assert
                                ("result != 0","Looper",
                                 "Could not make wake write pipe non-blocking.  errno=%d",*piVar3);
    }
    this[0x41] = LVar1;
    iVar2 = epoll_create(8);
    *(int *)(this + 0x44) = iVar2;
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = __android_log_assert
                        ("mEpollFd < 0","Looper","Could not create epoll instance.  errno=%d",
                         *piVar3);
    }
    local_30.data.ptr = *(void **)(this + 0xc);
    local_30.events = 1;
    local_30._4_4_ = 0;
    local_30.data.u64._4_4_ = 0;
    iVar2 = epoll_ctl(iVar2,1,local_30.data.fd,&local_30);
    if (iVar2 == 0) break;
    piVar3 = __errno_location();
    __android_log_assert
              ("result != 0","Looper","Could not add wake read pipe to epoll instance.  errno=%d",
               *piVar3);
  }
  return this;
}
