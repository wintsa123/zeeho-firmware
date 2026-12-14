// 功能：实现 nl_recvmsgs_report：处理相关业务逻辑；调用 __errno_location、fprintf、nl_recv、recvmsgs、nlmsg_ok，使用字符串 "DBG<3>%20s:%-4u %s: Attempting to read from %…"，并访问全局量 LAB_0001d1ee，根据条件分支处理。
// 名称：nl_recvmsgs_report
// 地址：0x1d0dc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_recvmsgs_report(void *param_1,int *param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  FILE *param0;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  char *param7;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  int local_40;
  uint *local_3c;
  uint *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((code *)param_2[0x18] != (code *)0x0) {
    iVar4 = (*(code *)param_2[0x18])();
    return iVar4;
  }
  local_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar4 = 0;
  bVar2 = false;
  bVar3 = false;
  do {
    local_38 = (uint *)0x0;
    local_3c = local_38;
    if (2 < nl_debug) {
      piVar7 = __errno_location();
      iVar13 = *piVar7;
      fprintf(stderr,"DBG<3>%20s:%-4u %s: Attempting to read from %p\n","lib/nl.c",0x34b,"recvmsgs",
              param_1);
      *piVar7 = iVar13;
    }
    if ((code *)param_2[0x19] == (code *)0x0) {
      local_40 = nl_recv(param_1,&local_34,&local_3c,&local_38);
    }
    else {
      local_40 = (*(code *)param_2[0x19])();
    }
    iVar13 = local_40;
    if (local_40 < 1) {
      return local_40;
    }
    if (2 < nl_debug) {
      piVar7 = __errno_location();
      iVar5 = *piVar7;
      fprintf(stderr,"DBG<3>%20s:%-4u %s: recvmsgs(%p): Read %d bytes\n","lib/nl.c",0x354,"recvmsgs"
              ,param_1,iVar13);
      *piVar7 = iVar5;
    }
    iVar13 = 0;
    puVar6 = local_3c;
    while (iVar5 = nlmsg_ok(puVar6,local_40), iVar5 != 0) {
      if (2 < nl_debug) {
        piVar7 = __errno_location();
        iVar5 = *piVar7;
        fprintf(stderr,"DBG<3>%20s:%-4u %s: recvmsgs(%p): Processing valid message...\n","lib/nl.c",
                0x358,"recvmsgs",param_1);
        *piVar7 = iVar5;
      }
      nlmsg_free(iVar13);
      iVar13 = nlmsg_convert(puVar6);
      if (iVar13 == 0) {
        iVar5 = -5;
        goto LAB_0001d1ee;
      }
      nlmsg_set_proto(iVar13,*(undefined4 *)((int)param_1 + 0x1c));
      nlmsg_set_src(iVar13,&local_34);
      if (local_38 != (uint *)0x0) {
        nlmsg_set_creds(iVar13);
      }
      iVar4 = iVar4 + 1;
      if ((code *)param_2[5] != (code *)0x0) {
        param_2[0x1c] = 5;
        iVar5 = (*(code *)param_2[5])(iVar13,param_2[0x10]);
        param_2[0x1c] = 0xb;
        if (iVar5 == 1) goto LAB_0001d2e4;
        if (iVar5 != 2) {
          if (iVar5 != 0) goto LAB_0001d1ee;
          goto LAB_0001d212;
        }
        goto LAB_0001d32c;
      }
LAB_0001d212:
      pcVar11 = (code *)param_2[8];
      if (pcVar11 == (code *)0x0) {
        if ((-1 < *(int *)((int)param_1 + 0x28) << 0x1a) &&
           (puVar6[2] != *(uint *)((int)param_1 + 0x24))) {
          pcVar11 = (code *)param_2[7];
          if (pcVar11 == (code *)0x0) {
            iVar5 = -0x10;
            goto LAB_0001d1ee;
          }
          iVar5 = param_2[0x12];
          iVar9 = 7;
          goto LAB_0001d21e;
        }
      }
      else {
        iVar5 = param_2[0x13];
        iVar9 = 8;
LAB_0001d21e:
        param_2[0x1c] = iVar9;
        iVar5 = (*pcVar11)(iVar13,iVar5);
        param_2[0x1c] = 0xb;
        if (iVar5 == 1) goto LAB_0001d2e4;
        if (iVar5 == 2) goto LAB_0001d32c;
        if (iVar5 != 0) goto LAB_0001d1ee;
      }
      iVar5 = nl_debug;
      if ((ushort)((short)puVar6[1] - 1U) < 4) {
        iVar9 = *(int *)((int)param_1 + 0x24) + 1;
        *(int *)((int)param_1 + 0x24) = iVar9;
        if (2 < iVar5) {
          piVar7 = __errno_location();
          iVar5 = *piVar7;
          fprintf(stderr,
                  "DBG<3>%20s:%-4u %s: recvmsgs(%p): Increased expected sequence number to %d\n",
                  "lib/nl.c",0x386,"recvmsgs",param_1,iVar9);
          *piVar7 = iVar5;
        }
      }
      uVar12 = (uint)*(ushort *)((int)puVar6 + 6);
      if ((*(ushort *)((int)puVar6 + 6) & 2) != 0) {
        bVar3 = true;
      }
      if ((int)(uVar12 << 0x1b) < 0) {
        if ((code *)param_2[10] == (code *)0x0) {
          bVar2 = true;
        }
        else {
          param_2[0x1c] = 10;
          iVar5 = (*(code *)param_2[10])(iVar13,param_2[0x15]);
          param_2[0x1c] = 0xb;
          if (iVar5 == 1) goto LAB_0001d2e4;
          if (iVar5 == 2) goto LAB_0001d32c;
          if (iVar5 != 0) goto LAB_0001d1ee;
          uVar12 = (uint)*(ushort *)((int)puVar6 + 6);
        }
      }
      if (((int)(uVar12 << 0x1d) < 0) && ((code *)param_2[9] != (code *)0x0)) {
        param_2[0x1c] = 9;
        iVar5 = (*(code *)param_2[9])(iVar13,param_2[0x14]);
        param_2[0x1c] = 0xb;
        if (iVar5 == 1) goto LAB_0001d2e4;
        if (iVar5 == 2) goto LAB_0001d32c;
        if (iVar5 != 0) goto LAB_0001d1ee;
      }
      sVar1 = (short)puVar6[1];
      if (sVar1 == 3) {
        if ((code *)param_2[1] != (code *)0x0) {
          param_2[0x1c] = 1;
          iVar5 = (*(code *)param_2[1])(iVar13,param_2[0xc]);
          param_2[0x1c] = 0xb;
          if (iVar5 < 2) {
            if (iVar5 < 0) goto LAB_0001d1ee;
            goto LAB_0001d3f8;
          }
          goto LAB_0001d324;
        }
LAB_0001d3f8:
        bVar3 = false;
      }
      else {
        if (sVar1 == 1) {
          pcVar11 = (code *)param_2[3];
          if (pcVar11 == (code *)0x0) goto LAB_0001d2e4;
          iVar5 = param_2[0xe];
          iVar9 = 3;
        }
        else {
          if (sVar1 != 4) {
            if (sVar1 != 2) {
              pcVar11 = (code *)*param_2;
              if (pcVar11 == (code *)0x0) goto LAB_0001d2e4;
              iVar5 = param_2[0xb];
              iVar9 = 0;
              goto LAB_0001d2d0;
            }
            piVar7 = (int *)nlmsg_data(puVar6);
            uVar10 = *puVar6;
            uVar12 = nlmsg_size(0x14);
            if (uVar10 < uVar12) {
              pcVar11 = (code *)param_2[7];
              if (pcVar11 == (code *)0x0) {
                iVar5 = -0x12;
                goto LAB_0001d1ee;
              }
              iVar5 = param_2[0x12];
              iVar9 = 7;
              goto LAB_0001d2d0;
            }
            iVar5 = *piVar7;
            if (iVar5 == 0) {
              pcVar11 = (code *)param_2[4];
              if (pcVar11 != (code *)0x0) {
                iVar5 = param_2[0xf];
                iVar9 = 4;
                goto LAB_0001d2d0;
              }
            }
            else {
              if (3 < nl_debug) {
                piVar8 = __errno_location();
                param0 = stderr;
                iVar5 = -iVar5;
                iVar9 = *piVar8;
                param7 = (char *)nl_strerror_l(iVar5);
                fprintf(param0,
                        "DBG<4>%20s:%-4u %s: recvmsgs(%p): RTNETLINK responded with %d (%s)\n",
                        "lib/nl.c",0x3d5,"recvmsgs",param_1,iVar5,param7);
                *piVar8 = iVar9;
              }
              if ((code *)param_2[0x16] == (code *)0x0) {
LAB_0001d4d6:
                iVar5 = nl_syserr2nlerr(*piVar7);
                nlmsg_free(iVar13);
                free(local_3c);
                free(local_38);
                if (bVar2) {
                  return -0x21;
                }
                if (-iVar5 == 0) {
                  return iVar4;
                }
                return -iVar5;
              }
              iVar5 = (*(code *)param_2[0x16])(&local_34,piVar7,param_2[0x17]);
              if (iVar5 < 0) goto LAB_0001d1ee;
              if (iVar5 == 2) goto LAB_0001d4d6;
            }
            goto LAB_0001d2e4;
          }
          pcVar11 = (code *)param_2[2];
          if (pcVar11 == (code *)0x0) {
            iVar5 = -0x11;
            goto LAB_0001d1ee;
          }
          iVar5 = param_2[0xd];
          iVar9 = 2;
        }
LAB_0001d2d0:
        param_2[0x1c] = iVar9;
        iVar5 = (*pcVar11)(iVar13,iVar5);
        param_2[0x1c] = 0xb;
        if (1 < iVar5) {
LAB_0001d324:
          if (iVar5 != 2) {
LAB_0001d1ee:
            nlmsg_free(iVar13);
            free(local_3c);
            free(local_38);
            if (!bVar2) {
              return iVar5;
            }
            return -0x21;
          }
          goto LAB_0001d32c;
        }
        if (iVar5 < 0) goto LAB_0001d1ee;
      }
LAB_0001d2e4:
      puVar6 = (uint *)nlmsg_next(puVar6,&local_40);
    }
    nlmsg_free(iVar13);
    free(local_3c);
    free(local_38);
    local_3c = (uint *)0x0;
    if (!bVar3) {
      iVar13 = 0;
      local_38 = local_3c;
LAB_0001d32c:
      nlmsg_free(iVar13);
      free(local_3c);
      free(local_38);
      if (!bVar2) {
        return iVar4;
      }
      return -0x21;
    }
  } while( true );
}
