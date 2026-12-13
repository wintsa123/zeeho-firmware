// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSCoreRestartAddressQueries 的调用。
// 名称：RetrySearchDomainQuestions
// 地址：0x151710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RetrySearchDomainQuestions(undefined4 param_1)

{
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"RetrySearchDomainQuestions: Calling mDNSCoreRestartAddressQueries");
  }
  mDNSCoreRestartAddressQueries(param_1,1,&LAB_001491f4_1,0,0);
  return;
}
