// 功能：实现 bindTo：中止执行流程或报告断言失败；调用 accessory::ServiceDiscovererUtilBinder::bindTo、servicename、android::RefBase::decStrong、ServiceClientUtilBinder::getServiceClient、protocol，使用字符串 "(serviceInfo!=NULL)"，根据条件分支处理，返回处理结果。
// 名称：bindTo
// 地址：0x25a04
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscovererUtilBinder::bindTo(android::sp<accessory::ServiceInfo>&) */

sp * accessory::ServiceDiscovererUtilBinder::bindTo(sp *param_1)

{
  char *__assertion;
  int iVar1;
  int *in_r1;
  sp *in_r2;
  uint __line;
  int *local_14;

  if (*(int **)in_r2 == (int *)0x0) {
    __line = 8;
    __assertion = "(serviceInfo!=NULL)";
  }
  else {
    local_14 = in_r1;
    iVar1 = (**(code **)(**(int **)in_r2 + 8))();
    if (iVar1 == 0) {
      __line = 9;
      __assertion = "(serviceInfo->servicename()!=NULL)";
    }
    else {
      (**(code **)(**(int **)in_r2 + 0xc))(&local_14);
      if (local_14 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_14 + -0xc) + (int)local_14));
        ServiceClientUtilBinder::getServiceClient((ServiceClientUtilBinder *)param_1,in_r2);
        return param_1;
      }
      __line = 10;
      __assertion = "(serviceInfo->protocol()!=NULL)";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"impls/binder/src/ServiceDiscovererUtilBinder.cpp",__line,
                "virtual android::sp<accessory::ServiceClient> accessory::ServiceDiscovererUtilBinder::bindTo(android::sp<accessory::ServiceInfo>&)"
               );
}
