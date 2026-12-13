// 功能：构造 SubscriberImpl 对象。
// 名称：SubscriberImpl
// 地址：0x148d8
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::SubscriberImpl() */

SubscriberImpl * __thiscall splus_pps::SubscriberImpl::SubscriberImpl(SubscriberImpl *this)

{
  int iVar1;
  char acStack_110 [256];

  *(undefined ***)this = &PTR_start_00025ec4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(SubscriberImpl **)(this + 0x10) = this + 8;
  *(SubscriberImpl **)(this + 0x14) = this + 8;
  *(undefined4 *)(this + 0x18) = 0;
  *(SubscriberImpl **)(this + 0x28) = this + 0x20;
  *(SubscriberImpl **)(this + 0x2c) = this + 0x20;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(SubscriberImpl **)(this + 0x40) = this + 0x38;
  *(SubscriberImpl **)(this + 0x44) = this + 0x38;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  this[0x84] = (SubscriberImpl)0x0;
  iVar1 = access("/dev/pps/root",4);
  if (iVar1 != 0) {
    sprintf(acStack_110,"mkdir -p %s","/dev/pps/root");
    system(acStack_110);
  }
  iVar1 = access("/dev/pps/tmp",4);
  if (iVar1 != 0) {
    sprintf(acStack_110,"mkdir -p %s","/dev/pps/tmp");
    system(acStack_110);
  }
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 100),(pthread_mutexattr_t *)0x0);
  start(this);
  return this;
}
