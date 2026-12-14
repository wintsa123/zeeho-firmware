// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 syslog、free、socketpair、__errno_location、strerror，使用字符串 "dnssd_clientstub deliver_request: !hdr"，并访问全局量 LAB_00011bb2，根据条件分支处理。
// 名称：FUN_00011b14
// 地址：0x11b14
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

uint FUN_00011b14(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint __fd;
  ssize_t sVar4;
  uint uVar5;
  __fd_mask *p_Var6;
  uint uVar7;
  uint __fd_00;
  int iVar8;
  bool bVar9;
  uint local_d0;
  iovec local_cc;
  msghdr local_c4;
  uint local_a8 [33];

  if (param_1 == (void *)0x0) {
    syslog(4,"dnssd_clientstub deliver_request: !hdr");
    return 0xfffeffff;
  }
  iVar8 = *(int *)((int)param_1 + 4);
  local_d0 = 0xfffeffff;
  if (*(int *)(param_2 + 4) == 0) {
    bVar9 = (*(uint *)((int)param_1 + 0xc) & 0xfffffff6) == 2;
  }
  else {
    bVar9 = true;
  }
  if (((int)*(uint *)(param_2 + 8) < 0) ||
     ((*(uint *)(param_2 + 8) ^ *(uint *)(param_2 + 0xc)) != 0x12345678)) {
    free(param_1);
    syslog(4,"dnssd_clientstub deliver_request: invalid DNSServiceRef %p %08X %08X",param_2,
           *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    return 0xfffefffb;
  }
  if (bVar9) {
    iVar1 = socketpair(1,1,0,(int *)local_a8);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar8 = *piVar2;
      pcVar3 = strerror(iVar8);
      syslog(4,"dnssd_clientstub deliver_request: %s failed %d (%s)","socketpair",iVar8,pcVar3);
      goto LAB_00011bb2;
    }
    __fd_00 = local_a8[0];
    __fd = local_a8[1];
LAB_00011bc0:
    iVar8 = iVar8 + -1;
  }
  else {
    __fd_00 = 0xffffffff;
    __fd = -1;
    if (*(int *)(param_2 + 0x18) == 0x10) goto LAB_00011bc0;
  }
  iVar8 = iVar8 + 0x1c;
  ConvertHeaderBytes(param_1);
  iVar1 = FUN_00011608(*(undefined4 *)(param_2 + 8),param_1,iVar8);
  if (iVar1 < 0) {
    syslog(6,"dnssd_clientstub deliver_request ERROR: write_all(%d, %lu bytes) failed",
           *(undefined4 *)(param_2 + 8),iVar8);
LAB_00011bea:
    if (!bVar9) goto LAB_00011bb2;
    if (-1 < (int)__fd) {
      close(__fd);
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x18);
    if ((!bVar9) && (__fd_00 = *(uint *)(param_2 + 8), iVar1 != 0x10)) {
LAB_00011cfa:
      iVar8 = 0;
      if ((int)__fd_00 < 0x400) {
        p_Var6 = (__fd_mask *)local_a8;
        do {
          iVar8 = iVar8 + 1;
          *p_Var6 = 0;
          p_Var6 = p_Var6 + 1;
        } while (iVar8 != 0x20);
        uVar7 = __fd_00;
        if ((int)__fd_00 < 0) {
          uVar7 = __fd_00 + 0x1f;
        }
        uVar5 = __fd_00 & 0x1f;
        local_c4.msg_name = (void *)0x3c;
        local_c4.msg_namelen = 0;
        if (-1 < (int)-__fd_00) {
          uVar5 = -(-__fd_00 & 0x1f);
        }
        local_a8[(int)uVar7 >> 5] = 1 << (uVar5 & 0xff) | local_a8[(int)uVar7 >> 5];
        iVar8 = select(__fd_00 + 1,(fd_set *)local_a8,(fd_set *)0x0,(fd_set *)0x0,
                       (timeval *)&local_c4);
        if (iVar8 == 0) {
          syslog(4,
                 "dnssd_clientstub set_waitlimit:_daemon timed out (%d secs) without any response: Socket %d"
                 ,0x3c,__fd_00);
          local_d0 = 0xfffeffe0;
          goto LAB_00011bea;
        }
      }
      local_d0 = 0;
      iVar8 = FUN_00011510(__fd_00,&local_d0,4);
      if (iVar8 < 0) {
        local_d0 = 0xfffeffe5;
      }
      else {
        local_d0 = local_d0 << 0x18 | (local_d0 >> 8 & 0xff) << 0x10 |
                   (local_d0 >> 0x10 & 0xff) << 8 | local_d0 >> 0x18;
      }
      goto LAB_00011bea;
    }
    local_cc.iov_base = (void *)((int)param_1 + iVar8);
    local_c4.msg_iov = &local_cc;
    local_c4.msg_iovlen = 1;
    local_cc.iov_len = 1;
    local_c4.msg_name = (void *)0x0;
    local_c4.msg_namelen = 0;
    local_c4.msg_flags = 0;
    if (bVar9) {
      if (iVar1 == 0x10) goto LAB_00011c2c;
LAB_00011c8a:
      local_c4.msg_control = local_a8;
      local_c4.msg_controllen = 0x10;
      local_a8[0] = 0x10;
      local_a8[1] = 1;
      local_a8[2] = 1;
      local_a8[3] = __fd;
    }
    else if (iVar1 == 0x10) {
LAB_00011c2c:
      iVar8 = 0;
      do {
        snprintf((char *)local_a8,0xc,"/dev/bpf%d",iVar8);
        __fd = open((char *)local_a8,2,0);
        if (-1 < (int)__fd) break;
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        if (iVar1 != 0x10) {
          pcVar3 = strerror(iVar1);
          syslog(4,"Error opening %s %d (%s)",local_a8,iVar1,pcVar3);
          if (*piVar2 != 0x10) break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 100);
      goto LAB_00011c8a;
    }
    sVar4 = sendmsg(*(int *)(param_2 + 8),&local_c4,0);
    if (sVar4 < 0) {
      piVar2 = __errno_location();
      iVar8 = *piVar2;
      pcVar3 = strerror(iVar8);
      syslog(4,
             "dnssd_clientstub deliver_request ERROR: sendmsg failed read sd=%d write sd=%d errno %d (%s)"
             ,__fd_00,__fd,iVar8,pcVar3);
      local_d0 = 0xfffefff1;
      goto LAB_00011bea;
    }
    if (0 < (int)__fd) {
      close(__fd);
    }
    if (*(int *)(param_2 + 0x18) != 0x10) {
      __fd = -1;
      goto LAB_00011cfa;
    }
    local_d0 = 0;
    if (!bVar9) goto LAB_00011bb2;
  }
  if (-1 < (int)__fd_00) {
    close(__fd_00);
  }
LAB_00011bb2:
  free(param_1);
  return local_d0;
}
