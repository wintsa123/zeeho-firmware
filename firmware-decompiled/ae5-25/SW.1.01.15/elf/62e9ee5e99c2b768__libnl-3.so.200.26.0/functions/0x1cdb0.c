// 功能：实现 nl_recv：查询、读取或获取所需数据；调用 getpagesize、malloc、recvmsg、free、__errno_location，使用字符串 "DBG<4>%20s:%-4u %s: recvmsg(%p): Received une…"，并访问全局量 LAB_0001ce7a，根据条件分支处理。
// 名称：nl_recv
// 地址：0x1cdb0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_recv(void *param_1,void *param_2,undefined4 *param_3,undefined4 *param_4)

{
  FILE *param0;
  uint *puVar1;
  void *pvVar2;
  char *param7;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  size_t __size;
  int iVar9;
  iovec local_4c;
  msghdr local_44;

  local_44.msg_control = (uint *)0x0;
  local_44.msg_namelen = 0xc;
  local_44.msg_iov = &local_4c;
  local_44.msg_controllen = 0;
  local_44.msg_flags = 0;
  local_44.msg_iovlen = 1;
  if (param_2 == (void *)0x0 || param_3 == (undefined4 *)0x0) {
    return 0xfffffff9;
  }
  uVar6 = *(uint *)((int)param_1 + 0x28);
  __size = *(size_t *)((int)param_1 + 0x30);
  local_44.msg_name = param_2;
  if ((uVar6 & 8) == 0) {
    iVar7 = 0;
    if ((uVar6 & 0x10) != 0) goto LAB_0001ce7a;
    if (__size == 0) {
      if (DAT_00035408 == 0) {
        iVar7 = getpagesize();
        DAT_00035408 = iVar7 << 2;
        iVar7 = 0x22;
      }
      else {
        iVar7 = 0x22;
      }
      goto LAB_0001ce1a;
    }
    iVar7 = 0;
    if (DAT_00035408 == 0) goto LAB_0001cef4;
    iVar7 = 0;
  }
  else {
    iVar7 = 0x22;
LAB_0001ce7a:
    if (DAT_00035408 == 0) {
LAB_0001cef4:
      iVar9 = getpagesize();
      DAT_00035408 = iVar9 << 2;
    }
    if (__size == 0) {
LAB_0001ce1a:
      __size = DAT_00035408;
    }
  }
  local_4c.iov_len = __size;
  local_4c.iov_base = malloc(__size);
  if (local_4c.iov_base == (void *)0x0) {
LAB_0001cf14:
    uVar6 = 0xfffffffb;
  }
  else {
    if ((param_4 != (undefined4 *)0x0) && ((int)(uVar6 << 0x1e) < 0)) {
      local_44.msg_controllen = 0x18;
      local_44.msg_control = malloc(0x18);
      if (local_44.msg_control == (uint *)0x0) goto LAB_0001cf14;
    }
LAB_0001ce48:
    uVar6 = recvmsg(*(int *)((int)param_1 + 0x18),&local_44,iVar7);
    pvVar2 = local_44.msg_control;
    if (uVar6 != 0) {
      if (-1 < (int)uVar6) {
        if (local_44.msg_flags << 0x1c < 0) {
          if (local_44.msg_controllen == 0) {
            if (nl_debug < 4) {
              uVar6 = 0xffffffee;
              free(local_44.msg_control);
            }
            else {
              piVar3 = __errno_location();
              uVar6 = 0xffffffee;
              iVar7 = *piVar3;
              fprintf(stderr,"DBG<4>%20s:%-4u %s: recvmsg(%p): Received unexpected control data",
                      "lib/nl.c",0x2d5,"nl_recv",param_1);
              *piVar3 = iVar7;
              free(local_44.msg_control);
            }
            goto LAB_0001cf22;
          }
          local_44.msg_controllen = local_44.msg_controllen << 1;
          puVar1 = realloc(local_44.msg_control,local_44.msg_controllen);
          if (puVar1 != (uint *)0x0) {
            local_44.msg_control = puVar1;
            goto LAB_0001ce48;
          }
        }
        else {
          if ((uVar6 <= local_4c.iov_len) && ((local_44.msg_flags & 0x20U) == 0)) {
            if (iVar7 == 0) {
              if (local_44.msg_namelen != 0xc) {
                uVar6 = 0xffffffed;
                free(local_44.msg_control);
                goto LAB_0001cf22;
              }
              if (((param_4 != (undefined4 *)0x0) && (*(int *)((int)param_1 + 0x28) << 0x1e < 0)) &&
                 (0xb < local_44.msg_controllen)) {
                puVar1 = local_44.msg_control;
                goto LAB_0001d022;
              }
              puVar8 = (uint *)0x0;
              goto LAB_0001d056;
            }
            iVar7 = 0;
            goto LAB_0001ce48;
          }
          if (iVar7 == 0) {
            uVar6 = 0xffffffee;
            goto LAB_0001cf1c;
          }
          local_4c.iov_len = uVar6;
          pvVar2 = realloc(local_4c.iov_base,uVar6);
          if (pvVar2 != (void *)0x0) {
            iVar7 = 0;
            local_4c.iov_base = pvVar2;
            goto LAB_0001ce48;
          }
        }
        uVar6 = 0xfffffffb;
        goto LAB_0001cf1c;
      }
      piVar3 = __errno_location();
      param0 = stderr;
      iVar9 = *piVar3;
      if (iVar9 != 4) {
        if (3 < nl_debug) {
          param7 = (char *)nl_strerror_l(iVar9);
          fprintf(param0,"DBG<4>%20s:%-4u %s: recvmsg(%p): nl_recv() failed with %d (%s)\n",
                  "lib/nl.c",0x2ca,"nl_recv",param_1,iVar9,param7);
          *piVar3 = iVar9;
        }
        iVar7 = nl_syserr2nlerr(iVar9);
        free(local_44.msg_control);
        uVar6 = -iVar7;
        if (-1 < iVar7) goto LAB_0001cf22;
        puVar8 = (uint *)0x0;
        goto LAB_0001cf62;
      }
      if (2 < nl_debug) {
        fprintf(stderr,"DBG<3>%20s:%-4u %s: recvmsg() returned EINTR, retrying\n","lib/nl.c",0x2c6,
                "nl_recv");
        *piVar3 = 4;
      }
      goto LAB_0001ce48;
    }
LAB_0001cf1c:
    free(local_44.msg_control);
  }
LAB_0001cf22:
  puVar8 = (uint *)0x0;
  free(local_4c.iov_base);
LAB_0001cf2a:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = puVar8;
  }
  return uVar6;
  while( true ) {
    if ((puVar1[1] == 1) && (puVar1[2] == 2)) {
      puVar8 = malloc(0xc);
      if (puVar8 != (uint *)0x0) {
        uVar4 = puVar1[4];
        uVar5 = puVar1[5];
        *puVar8 = puVar1[3];
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        goto LAB_0001d056;
      }
      uVar6 = 0xfffffffb;
      free(pvVar2);
      goto LAB_0001cf22;
    }
    uVar4 = *puVar1;
    puVar1 = (uint *)((int)puVar1 + (uVar4 + 3 & 0xfffffffc));
    if (((uVar4 < 0xc) ||
        ((uint *)(local_44.msg_controllen + (int)local_44.msg_control) < puVar1 + 3)) ||
       ((uint *)(local_44.msg_controllen + (int)local_44.msg_control) <
        (uint *)((*puVar1 + 3 & 0xfffffffc) + (int)puVar1))) break;
LAB_0001d022:
    puVar8 = (uint *)0x0;
    if (puVar1 == (uint *)0x0) goto LAB_0001d056;
  }
  puVar8 = (uint *)0x0;
LAB_0001d056:
  free(pvVar2);
LAB_0001cf62:
  *param_3 = local_4c.iov_base;
  goto LAB_0001cf2a;
}
