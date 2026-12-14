// 功能：内部函数：中止执行流程或报告断言失败；调用 socket、__errno_location、perror、setsockopt、bind，使用字符串 "intfAddr != NULL"，并访问全局量 LAB_0001203e，根据条件分支处理。
// 名称：FUN_00012020
// 地址：0x12020
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00012020(ushort *param_1,short param_2,undefined4 param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  socklen_t __len;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [6];
  short sStack_3a;
  char local_38 [20];
  undefined4 local_24;

  if (param_1 == (ushort *)0x0) {
    uVar5 = 0x26e;
    pcVar1 = "intfAddr != NULL";
    goto LAB_0001203e;
  }
  if (param_4 == (int *)0x0) {
    uVar5 = 0x26f;
    pcVar1 = "sktPtr != NULL";
    goto LAB_0001203e;
  }
  if (*param_4 != -1) {
    uVar5 = 0x270;
    pcVar1 = "*sktPtr == -1";
    goto LAB_0001203e;
  }
  uVar5 = (uint)*param_1;
  if ((uVar5 != 2) && (uVar5 != 10)) {
    return 0x16;
  }
  iVar2 = socket(uVar5,2,0x11);
  *param_4 = iVar2;
  if (*param_4 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (*param_1 == 2) {
      pcVar1 = "socket AF_INET";
    }
    else {
      pcVar1 = "socket AF_INET6";
    }
    perror(pcVar1);
    if (iVar2 == 0) goto LAB_0001207c;
  }
  else {
LAB_0001207c:
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = setsockopt(*param_4,1,2,&DAT_0003e904,4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        perror("setsockopt - SO_REUSExxxx");
      }
      iVar4 = setsockopt(*param_4,1,0x1104,&DAT_0003e904,4);
      if (iVar4 < 0) {
        perror("setsockopt - SO_RECV_ANYIF");
      }
    }
  }
  if (*param_1 == 2) {
    if (iVar2 == 0) {
      iVar2 = setsockopt(*param_4,0,8,&DAT_0003e904,4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        perror("setsockopt - IP_PKTINFO");
      }
      if (iVar2 == 0) {
        setsockopt(*param_4,0,0xc,&DAT_0003e904,4);
        if (param_2 == 0) {
LAB_000120d2:
          iVar2 = setsockopt(*param_4,0,2,&DAT_0003e908,4);
          if (iVar2 < 0) {
            piVar3 = __errno_location();
            iVar2 = *piVar3;
            perror("setsockopt - IP_TTL");
          }
          if (iVar2 == 0) {
            iVar2 = setsockopt(*param_4,0,0x21,&DAT_0003e90c,1);
            if ((iVar2 < 0) &&
               ((piVar3 = __errno_location(), *piVar3 != 0x16 ||
                (iVar2 = setsockopt(*param_4,0,0x21,&DAT_0003e908,4), iVar2 < 0)))) {
              iVar2 = *piVar3;
              perror("setsockopt - IP_MULTICAST_TTL");
            }
            iVar4 = *param_4;
            if (iVar2 == 0) {
              __len = 0x10;
              sStack_3a = param_2;
              local_40._4_2_ = 2;
LAB_0001213a:
              local_38[0] = '\0';
              local_38[1] = '\0';
              local_38[2] = '\0';
              local_38[3] = '\0';
              iVar2 = bind(iVar4,(sockaddr *)((int)local_40 + 4),__len);
              if (iVar2 < 0) {
                piVar3 = __errno_location();
                iVar2 = *piVar3;
                perror("bind");
                fflush(stderr);
              }
              goto LAB_00012156;
            }
          }
        }
        else {
          local_50 = 0xfb0000e0;
          local_4c = *(undefined4 *)(param_1 + 2);
          iVar2 = setsockopt(*param_4,0,0x23,&local_50,8);
          if (iVar2 < 0) {
            piVar3 = __errno_location();
            iVar2 = *piVar3;
            perror("setsockopt - IP_ADD_MEMBERSHIP");
          }
          if (iVar2 == 0) {
            iVar2 = setsockopt(*param_4,0,0x20,param_1 + 2,4);
            if (iVar2 < 0) {
              piVar3 = __errno_location();
              iVar2 = *piVar3;
              perror("setsockopt - IP_MULTICAST_IF");
            }
            if (iVar2 == 0) goto LAB_000120d2;
          }
        }
      }
    }
LAB_00012234:
    if (*param_4 != -1) {
      iVar4 = close(*param_4);
      if (iVar4 != 0) {
        uVar5 = 0x34f;
        pcVar1 = "close(*sktPtr) == 0";
        goto LAB_0001203e;
      }
      *param_4 = -1;
    }
  }
  else {
    if (*param_1 == 10) {
      if (iVar2 == 0) {
        iVar2 = setsockopt(*param_4,0x29,2,&DAT_0003e904,4);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          perror("setsockopt - IPV6_PKTINFO");
        }
        if (iVar2 == 0) {
          iVar2 = setsockopt(*param_4,0x29,8,&DAT_0003e904,4);
          if (iVar2 < 0) {
            piVar3 = __errno_location();
            iVar2 = *piVar3;
            perror("setsockopt - IPV6_HOPLIMIT");
          }
          if (iVar2 == 0) {
            if (param_2 == 0) {
LAB_00012316:
              iVar2 = setsockopt(*param_4,0x29,0x1a,&DAT_0003e904,4);
              if (iVar2 < 0) {
                piVar3 = __errno_location();
                iVar2 = *piVar3;
                perror("setsockopt - IPV6_V6ONLY");
              }
              if (iVar2 == 0) {
                iVar2 = setsockopt(*param_4,0x29,0x10,&DAT_0003e908,4);
                if (iVar2 < 0) {
                  piVar3 = __errno_location();
                  iVar2 = *piVar3;
                  perror("setsockopt - IPV6_UNICAST_HOPS");
                }
                if (iVar2 == 0) {
                  iVar2 = setsockopt(*param_4,0x29,0x12,&DAT_0003e90c,1);
                  if ((iVar2 < 0) &&
                     ((piVar3 = __errno_location(), *piVar3 != 0x16 ||
                      (iVar2 = setsockopt(*param_4,0x29,0x12,&DAT_0003e908,4), iVar2 < 0)))) {
                    iVar2 = *piVar3;
                    perror("setsockopt - IPV6_MULTICAST_HOPS");
                  }
                  if (iVar2 == 0) {
                    FUN_00011e5e((sockaddr *)((int)local_40 + 4));
                    sStack_3a = param_2;
                    local_40._4_2_ = 10;
                    local_38[4] = '\0';
                    local_38[5] = '\0';
                    local_38[6] = '\0';
                    local_38[7] = '\0';
                    local_38[8] = '\0';
                    local_38[9] = '\0';
                    local_38[10] = '\0';
                    local_38[0xb] = '\0';
                    local_38[0xc] = '\0';
                    local_38[0xd] = '\0';
                    local_38[0xe] = '\0';
                    local_38[0xf] = '\0';
                    local_38[0x10] = '\0';
                    local_38[0x11] = '\0';
                    local_38[0x12] = '\0';
                    local_38[0x13] = '\0';
                    __len = 0x1c;
                    iVar4 = *param_4;
                    local_24 = 0;
                    goto LAB_0001213a;
                  }
                }
              }
            }
            else {
              local_50 = 0x2ff;
              local_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0xfb000000;
              local_40._0_4_ = param_3;
              iVar2 = setsockopt(*param_4,0x29,0x14,&local_50,0x14);
              if (iVar2 < 0) {
                piVar3 = __errno_location();
                iVar2 = *piVar3;
                perror("setsockopt - IPV6_JOIN_GROUP");
              }
              if (iVar2 == 0) {
                unique0x10000369 = param_3;
                iVar2 = setsockopt(*param_4,0x29,0x11,(sockaddr *)((int)local_40 + 4),4);
                if (iVar2 < 0) {
                  piVar3 = __errno_location();
                  iVar2 = *piVar3;
                  perror("setsockopt - IPV6_MULTICAST_IF");
                }
                if (iVar2 == 0) goto LAB_00012316;
              }
            }
          }
        }
      }
      goto LAB_00012234;
    }
LAB_00012156:
    if (iVar2 != 0) goto LAB_00012234;
    uVar5 = fcntl(*param_4,3,0);
    if (((int)uVar5 < 0) || (iVar2 = fcntl(*param_4,4,uVar5 | 0x800), iVar2 < 0)) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
    }
    if (iVar2 != 0) goto LAB_00012234;
  }
  if ((iVar2 != 0) != (*param_4 != -1)) {
    return iVar2;
  }
  uVar5 = 0x350;
  pcVar1 = "(err == 0) == (*sktPtr != -1)";
LAB_0001203e:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"mDNSPosix.c",uVar5,"SetupSocket");
}
