// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0003cd9c、sendto、__errno_location、strerror，使用字符串 "m != NULL"，并访问全局量 LAB_00011e82，根据条件分支处理。
// 名称：FUN_00011e66
// 地址：0x11e66
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_00011e66(int *param_1,void *param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            short param_7)

{
  char *pcVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int *piVar4;
  uint __line;
  int iVar5;
  socklen_t __addr_len;
  int iVar6;
  sockaddr local_3c;
  int iStack_2c;
  int iStack_28;

  if (param_1 == (int *)0x0) {
    __line = 0x9a;
    pcVar1 = "m != NULL";
LAB_00011e82:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"mDNSPosix.c",__line,"mDNSPlatformSendUDP");
  }
  if (param_2 == (void *)0x0) {
    __line = 0x9b;
    pcVar1 = "msg != NULL";
    goto LAB_00011e82;
  }
  if (param_3 == 0) {
    __line = 0x9c;
    pcVar1 = "end != NULL";
    goto LAB_00011e82;
  }
  if (param_3 - (int)param_2 < 1) {
    __line = 0x9d;
    pcVar1 = "(((char *) end) - ((char *) msg)) > 0";
    goto LAB_00011e82;
  }
  if (param_7 == 0) {
    FUN_0003cd9c(0,"mDNSPlatformSendUDP: Invalid argument -dstPort is set to 0");
LAB_00011ebc:
    uVar2 = 0xfffeffff;
  }
  else {
    if (*param_6 == 4) {
      local_3c.sa_family = 2;
      local_3c.sa_data._2_4_ = param_6[1];
      if (param_4 == 0) {
        iVar5 = *(int *)*param_1;
      }
      else {
        iVar5 = 0x160c;
LAB_00011edc:
        iVar5 = *(int *)(param_4 + iVar5);
      }
LAB_00011ee4:
      local_3c.sa_data._0_2_ = param_7;
      if (-1 < iVar5) {
        if (local_3c.sa_family == 10) {
          __addr_len = 0x1c;
        }
        else {
          __addr_len = 0x10;
        }
        sVar3 = sendto(iVar5,param_2,param_3 - (int)param_2,0,&local_3c,__addr_len);
        if (sVar3 < 0) {
          if (*param_6 == 4) {
            iVar5 = param_6[1];
            iVar6 = -0x4ffff20;
LAB_00011f14:
            if (iVar5 != iVar6) goto LAB_00011f18;
          }
          else {
            if ((((*param_6 == 6) && (param_6[1] == 0x2ff)) && (param_6[2] == 0)) &&
               (param_6[3] == 0)) {
              iVar5 = param_6[4];
              iVar6 = -0x5000000;
              goto LAB_00011f14;
            }
LAB_00011f18:
            piVar4 = __errno_location();
            if ((*piVar4 - 0x70U < 2) || (*piVar4 - 100U < 2)) {
              return 0xfffeffe6;
            }
          }
          if (DAT_0007ab78 < 1000) {
            DAT_0007ab78 = DAT_0007ab78 + 1;
            piVar4 = __errno_location();
            iVar5 = *piVar4;
            if (param_4 == 0) {
              pcVar1 = strerror(iVar5);
              FUN_0003cd9c(0,"mDNSPlatformSendUDP got error %d (%s) sending packet to %#a",iVar5,
                           pcVar1,param_6);
            }
            else {
              pcVar1 = strerror(iVar5);
              FUN_0003cd9c(0,
                           "mDNSPlatformSendUDP got error %d (%s) sending packet to %#a on interface %#a/%s/%d"
                           ,iVar5,pcVar1,param_6,param_4 + 0x1584,*(undefined4 *)(param_4 + 0x1600),
                           *(undefined4 *)(param_4 + 0x1608));
            }
          }
          goto LAB_00011ebc;
        }
      }
    }
    else if (*param_6 == 6) {
      FUN_00011e5e(&local_3c,0x1c);
      local_3c.sa_family = 10;
      local_3c.sa_data._6_4_ = param_6[1];
      local_3c.sa_data._10_4_ = param_6[2];
      iStack_2c = param_6[3];
      iStack_28 = param_6[4];
      if (param_4 != 0) {
        iVar5 = 0x1610;
        goto LAB_00011edc;
      }
      iVar5 = *(int *)(*param_1 + 4);
      goto LAB_00011ee4;
    }
    uVar2 = 0;
  }
  return uVar2;
}
