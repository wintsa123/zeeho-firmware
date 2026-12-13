// 功能：功能未能确认；可见对 ServiceAnnouncer、android::RefBase::incStrong 的调用。
// 名称：self
// 地址：0x2178c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncer::self() */

ServiceAnnouncer * accessory::ServiceAnnouncer::self(void)

{
  ServiceAnnouncer *pSVar1;

  pthread_mutex_lock((pthread_mutex_t *)gServiceAnnouncerMutex);
  if (gServiceAnnouncer == (ServiceAnnouncer *)0x0) {
    pSVar1 = operator_new(0x10);
    ServiceAnnouncer(pSVar1);
    android::RefBase::incStrong(pSVar1 + *(int *)(*(int *)pSVar1 + -0xc));
    if (gServiceAnnouncer != (ServiceAnnouncer *)0x0) {
      android::RefBase::decStrong(gServiceAnnouncer + *(int *)(*(int *)gServiceAnnouncer + -0xc));
    }
    gServiceAnnouncer = pSVar1;
  }
  pSVar1 = gServiceAnnouncer;
  pthread_mutex_unlock((pthread_mutex_t *)gServiceAnnouncerMutex);
  return pSVar1;
}
