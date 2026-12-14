// 功能：实现 mDNSPlatformInit：中止执行流程或报告断言失败；调用 __assert_fail、socket、bind、close、debugf_，使用字符串 "m != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：mDNSPlatformInit
// 地址：0x147ae4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNSPlatformInit(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  sockaddr local_28;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x4c6,"mDNSPlatformInit");
  }
  iVar1 = socket(2,2,0x11);
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[0] = '\x14';
  local_28.sa_data[1] = -0x17;
  iVar2 = bind(iVar1,&local_28,0x10);
  close(iVar1);
  if (iVar2 == 0) {
    debugf_("Unicast UDP responses okay");
    param_1[2] = 1;
  }
  else {
    debugf_("No unicast UDP responses");
  }
  *(undefined1 *)(param_1 + 0x635) = 0;
  FUN_00146cbc(param_1 + 0x635);
  if (*(char *)(param_1 + 0x635) == '\0') {
    MakeDomainLabelFromLiteralString(param_1 + 0x635,"Computer");
  }
  *(undefined1 *)(param_1 + 0x645) = 0;
  FUN_00146cbc(param_1 + 0x645);
  if (*(char *)(param_1 + 0x645) == '\0') {
    MakeDomainLabelFromLiteralString(param_1 + 0x645,"Computer");
  }
  mDNS_SetFQDN(param_1);
  local_28.sa_family = 2;
  *(undefined4 *)*param_1 = 0xffffffff;
  iVar1 = FUN_00146cf8(&local_28,0,*param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00147530(param_1);
    mDNS_Lock_(param_1,"mDNSPlatformInit");
    if (iVar1 == 0) {
      ParseDNSServers(param_1,"/etc/resolv.conf");
      mDNS_Unlock_(param_1,"mDNSPlatformInit");
      mDNSCoreInitComplete(param_1,0);
      return 0;
    }
  }
  else {
    mDNS_Lock_(param_1,"mDNSPlatformInit");
  }
  mDNS_Unlock_(param_1,"mDNSPlatformInit");
  return 0xfffeffff;
}
