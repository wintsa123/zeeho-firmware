// 功能：实现 LooperListenser：中止执行流程或报告断言失败；调用 service_utils::LooperListenser、__assert_fail、__android_log_print、uevent_kernel_multicast_recv、__errno_location，使用字符串 "observer"，根据条件分支处理，返回处理结果。
// 名称：LooperListenser
// 地址：0x136d0
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::LooperListenser(int, int, void*) */

undefined4 service_utils::LooperListenser(int param_1,int param_2,void *param_3)

{
  int iVar1;
  Uevent *this;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  Uevent *pUStack_10024;
  undefined1 auStack_10020 [65540];

  if (param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","src/UeventObserver.cpp",0x22,
                  "int service_utils::LooperListenser(int, int, void*)");
  }
  __android_log_print(3,"UeventObserver","event [0x%08x]",param_2);
  if (param_2 << 0x1f < 0) {
    iVar1 = uevent_kernel_multicast_recv(param_1,auStack_10020,0x10000);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"UeventObserver","event[%d] receive fail[%s], drop it",param_2,pcVar4);
    }
    else {
      this = operator_new(0x120);
      Uevent::Uevent(this);
      pUStack_10024 = this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      iVar2 = Uevent::decode((char *)pUStack_10024,(int)auStack_10020);
      if (iVar2 == 0) {
        __android_log_print(6,"UeventObserver",
                            "receive invalidate uevent[0x%08x] , event data size[%zd], drop it",
                            param_2,iVar1);
      }
      else {
        UeventObserver::notify(param_3,(sp *)&pUStack_10024);
      }
      android::sp<service_utils::Uevent>::~sp((sp<service_utils::Uevent> *)&pUStack_10024);
    }
  }
  return 1;
}
