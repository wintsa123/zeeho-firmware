// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSPlatformMemAllocate、LogMsgWithLevel、mDNSPlatformMemZero、mDNSPlatformTCPSocket、mDNSPlatformMemCopy，使用字符串 "ERROR: MakeTCP - memallocate failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014bb94
// 地址：0x14bb94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0014bb94(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
            undefined2 param_6,char *param_7,int param_8,undefined4 param_9)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 local_2c [4];

  local_2c[0] = 0;
  if ((param_4 == 0) || ((param_7 != (char *)0x0 && (*param_7 != '\0')))) {
    __ptr = mDNSPlatformMemAllocate(0x2334);
    if (__ptr == (undefined4 *)0x0) {
      LogMsgWithLevel(0,"ERROR: MakeTCP - memallocate failed");
    }
    else {
      mDNSPlatformMemZero(__ptr,0x2334);
      *__ptr = param_1;
      iVar1 = mDNSPlatformTCPSocket(param_1,param_4,local_2c);
      __ptr[1] = iVar1;
      __ptr[0x8c0] = 0;
      __ptr[0x8c1] = param_8;
      __ptr[0x8c2] = param_9;
      uVar2 = param_5[1];
      uVar3 = param_5[2];
      uVar4 = param_5[3];
      __ptr[0x8c3] = *param_5;
      __ptr[0x8c4] = uVar2;
      __ptr[0x8c5] = uVar3;
      __ptr[0x8c6] = uVar4;
      __ptr[0x8c7] = param_5[4];
      __ptr[0x8c9] = 0;
      *(undefined2 *)(__ptr + 0x8ca) = 0;
      __ptr[0x8cb] = 0;
      __ptr[0x8cc] = 0;
      *(undefined2 *)((int)__ptr + 0x2322) = local_2c[0];
      *(undefined2 *)(__ptr + 0x8c8) = param_6;
      if (param_2 != 0) {
        __ptr[0x8c0] = param_3 - param_2;
        mDNSPlatformMemCopy(__ptr + 2,param_2);
        iVar1 = __ptr[1];
      }
      if (iVar1 == 0) {
        LogMsgWithLevel(0,"MakeTCPConn: unable to create TCP socket");
        mDNSPlatformMemFree(__ptr);
        __ptr = (undefined4 *)0x0;
      }
      else {
        if (param_8 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(param_8 + 0x118);
        }
        iVar1 = mDNSPlatformTCPConnect(iVar1,param_5,param_6,param_7,uVar2,0x14b489,__ptr);
        if (iVar1 == -0x100fd) {
          FUN_0014b488(__ptr[1],__ptr,1,0);
          return __ptr;
        }
        if (iVar1 != -0x100fb) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"MakeTCPConn: connection failed");
          }
          DisposeTCPConn(__ptr);
          return (undefined4 *)0x0;
        }
      }
    }
  }
  else {
    __ptr = (undefined4 *)0x0;
    LogMsgWithLevel(0,"MakeTCPConn: TLS connection being setup with NULL hostname");
  }
  return __ptr;
}
