// 功能：实现 mDNSPlatformWriteLogMsg：设置、写入或发送数据；调用 fprintf、fflush、openlog、syslog，使用字符串 "[ECSDK][MDNS]%s "，并访问全局量 DAT_0036d554，根据条件分支处理。
// 名称：mDNSPlatformWriteLogMsg
// 地址：0x158458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformWriteLogMsg(char *param_1,char *param_2,uint param_3)

{
  int __pri;

  if (mDNS_DebugMode != 0 || param_3 < 4) {
    fprintf(stderr,"[ECSDK][MDNS]%s\n",param_2);
    fflush(stderr);
    return;
  }
  if (param_3 == 4) {
    __pri = 7;
  }
  else {
    __pri = 3;
    fprintf(stderr,"[ECSDK][MDNS]Unknown loglevel %d, assuming LOG_ERR\n",param_3);
    fflush(stderr);
  }
  if (DAT_0036d554 == 0) {
    openlog(param_1,2,0x18);
    DAT_0036d554 = DAT_0036d554 + 1;
  }
  syslog(__pri,"[ECSDK][MDNS]%s",param_2);
  return;
}
