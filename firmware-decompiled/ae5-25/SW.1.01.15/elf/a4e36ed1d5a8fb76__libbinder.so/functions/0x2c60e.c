// 功能：构造 ProcessState 对象。
// 名称：ProcessState
// 地址：0x2c60e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002c306) */
/* WARNING: Removing unreachable block (ram,0x0002c142) */
/* android::ProcessState::ProcessState() */

ProcessState * __thiscall android::ProcessState::ProcessState(ProcessState *this)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  void *pvVar5;
  char *pcVar6;
  int local_28 [2];

  android::RefBase::RefBase((RefBase *)(this + 0x68));
  *(undefined4 *)this = 0x450dc;
  *(undefined4 *)(this + 0x68) = 0x45100;
  __fd = open64("/dev/binder",2);
  if (__fd < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar6 = "Opening \'/dev/binder\' failed: %s\n";
    uVar4 = 5;
  }
  else {
    fcntl64(__fd,2,1);
    local_28[0] = 0;
    iVar1 = ioctl(__fd,0xc0046209,local_28);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"ProcessState","Binder ioctl to obtain version failed: %s",pcVar3);
      close(__fd);
      __fd = -1;
LAB_0002c1a2:
      __android_log_print(6,"ProcessState",
                          "Binder driver protocol does not match user space protocol!");
      close(__fd);
      __fd = -1;
    }
    else if ((iVar1 != 0) || (local_28[0] != 7)) goto LAB_0002c1a2;
    local_28[1] = 0xf;
    iVar1 = ioctl(__fd,0x40046205,local_28 + 1);
    if (iVar1 != -1) goto LAB_0002c20e;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar6 = "Binder ioctl to set max threads failed: %s";
    uVar4 = 6;
  }
  __android_log_print(uVar4,"ProcessState",pcVar6,pcVar3);
LAB_0002c20e:
  *(int *)(this + 4) = __fd;
  *(undefined4 *)(this + 8) = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  android::VectorImpl::VectorImpl((VectorImpl *)(this + 0x24),8,0);
  this[0x38] = (ProcessState)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)(this + 0x24) = &PTR__Vector_00044fac;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x44),8,0);
  *(undefined ***)(this + 0x44) = &PTR__SortedVector_00044fd4;
  android::String8::String8((String8 *)(this + 0x58));
  this[0x5c] = (ProcessState)0x0;
  android::String8::String8((String8 *)(this + 0x60));
  *(undefined4 *)(this + 100) = 1;
  if (-1 < *(int *)(this + 4)) {
    pvVar5 = mmap64((void *)0x0,0xfe000,1,0x4002,*(int *)(this + 4),0);
    *(void **)(this + 8) = pvVar5;
    if (pvVar5 != (void *)0xffffffff) goto LAB_0002c2ee;
    __android_log_print(6,"ProcessState",
                        "Using /dev/binder failed: unable to mmap transaction memory.\n");
    close(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  do {
    __android_log_assert
              ("mDriverFD < 0","ProcessState","Binder driver could not be opened.  Terminating.");
    android::String8::~String8((String8 *)(this + 0x60));
    android::String8::~String8((String8 *)(this + 0x58));
    SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
    ~SortedVector((SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
                   *)(this + 0x44));
    Vector<android::ProcessState::handle_entry>::~Vector
              ((Vector<android::ProcessState::handle_entry> *)(this + 0x24));
    pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
    android::RefBase::~RefBase((RefBase *)(this + 0x68));
    __cxa_end_cleanup();
LAB_0002c2ee:
  } while (*(int *)(this + 4) < 0);
  return this;
}
