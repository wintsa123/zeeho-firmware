// 功能：初始化 SocketGeneric。
// 名称：initSocketGeneric
// 地址：0x155dc
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

int initSocketGeneric(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  sa_family_t local_1c;
  char acStack_1a [10];

  local_1c = (sa_family_t)param_2;
  acStack_1a._0_2_ = SUB42((uint)param_2 >> 0x10,0);
  acStack_1a._2_4_ = param_3;
  acStack_1a._6_4_ = param_4;
  __android_log_print(3,"NetlinkDetector","%s enter","initSocketGeneric",param_1);
  __fd = socket(0x10,3,0x10);
  if (__fd < 0) {
    __android_log_print(6,"NetlinkDetector","create generic socket failed!!!");
  }
  else {
    iVar1 = setNonBlocking();
    if (iVar1 < -1) {
      pcVar2 = "generic socket set non blocking failed!!!";
    }
    else {
      acStack_1a[0] = '\0';
      acStack_1a[1] = '\0';
      local_1c = 0x10;
      acStack_1a[2] = '\0';
      acStack_1a[3] = '\0';
      acStack_1a[4] = '\0';
      acStack_1a[5] = '\0';
      acStack_1a[6] = '\0';
      acStack_1a[7] = '\0';
      acStack_1a[8] = '\0';
      acStack_1a[9] = '\0';
      iVar1 = bind(__fd,(sockaddr *)&local_1c,0xc);
      if (-1 < iVar1) {
        __android_log_print(3,"NetlinkDetector","%s exit","initSocketGeneric",param_1);
        return __fd;
      }
      pcVar2 = "generic socket bind failed!!!";
    }
    __android_log_print(6,"NetlinkDetector",pcVar2);
    close(__fd);
  }
  return -1;
}
