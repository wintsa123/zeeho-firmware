// 功能：实现 rcmd_af：处理相关业务逻辑；调用 getpid、snprintf、getaddrinfo、free、strdup，使用字符串 "%d"，并访问全局量 DAT_41e62338，根据条件分支处理。
// 名称：rcmd_af
// 地址：0x41e15f90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int rcmd_af(char **__ahost,ushort __rport,char *__locuser,char *__remuser,char *__cmd,int *__fd2p,
           sa_family_t __af)

{
  ulong *__oset;
  ushort uVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  ssize_t sVar7;
  char *pcVar8;
  undefined4 uVar9;
  ulong *__set;
  addrinfo *paVar10;
  char *pcVar11;
  undefined1 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  addrinfo *local_280;
  int *local_27c;
  socklen_t local_278;
  char *local_274;
  char acStack_270 [8];
  pollfd local_268;
  int local_260;
  undefined2 local_25c;
  ushort local_25a;
  iovec local_258;
  char *local_250;
  int local_24c;
  char *pcStack_248;
  int local_244;
  addrinfo local_240;
  char acStack_220 [48];
  undefined1 auStack_1f0 [124];
  ulong local_174 [33];
  sockaddr local_f0 [12];

  if ((__af & 0xfffd) == 0 || __af == 10) {
    _Var2 = getpid();
    local_240.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_240.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_240.ai_protocol = 0;
    local_240.ai_canonname = (char *)0x0;
    local_240.ai_flags = 2;
    local_240.ai_socktype = 1;
    local_240.ai_family = (uint)__af;
    local_240.ai_next = (addrinfo *)local_240.ai_addrlen;
    snprintf(acStack_270,8,"%d",(__rport & 0xff) << 8 | (uint)(__rport >> 8));
    iVar3 = getaddrinfo(*__ahost,acStack_270,&local_240,&local_280);
    if (iVar3 == 0) {
      local_25c = 1;
      local_268.events = 1;
      if (local_280->ai_canonname == (char *)0x0) {
        *__ahost = (char *)0x0;
      }
      else {
        free(DAT_41e62338);
        DAT_41e62338 = strdup(local_280->ai_canonname);
        if (DAT_41e62338 == (char *)0x0) {
          uVar9 = dcgettext(&_libc_intl_domainname,"rcmd: Cannot allocate memory\n",5);
          FUN_41db7a70(0,"%s",uVar9);
          return -1;
        }
        *__ahost = DAT_41e62338;
      }
      paVar10 = local_280;
      __oset = local_174 + 1;
      __set = __oset;
      do {
        __set = __set + -1;
        *__set = 0;
      } while (__set != (ulong *)auStack_1f0);
      uVar13 = 1;
      uVar12 = false;
      *__set = 0x400000;
      sigprocmask(0,(sigset_t *)__set,(sigset_t *)__oset);
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      local_27c = (int *)0x3ff;
LAB_41e16084:
      iVar4 = rresvport_af((int *)&local_27c,(sa_family_t)paVar10->ai_family);
      do {
        if (iVar4 < 0) {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          if (*(int *)((undefined *)0x8 + iVar3) == 0xb) {
            uVar9 = dcgettext(&_libc_intl_domainname,"rcmd: socket: All ports in use\n",5);
            FUN_41db7a70(0,"%s",uVar9);
          }
          else {
            FUN_41db7a70(0,"rcmd: socket: %m\n");
          }
          sigprocmask(2,(sigset_t *)__oset,(sigset_t *)0x0);
          freeaddrinfo(local_280);
          return -1;
        }
        fcntl(iVar4,8,_Var2);
        iVar5 = connect(iVar4,*(sockaddr **)((int)paVar10 + 0x14),
                        *(socklen_t *)((int)paVar10 + 0x10));
        if (-1 < iVar5) {
          local_27c = (int *)((int)local_27c + -1);
          if (__fd2p == (int *)0x0) {
            write(iVar4,&DAT_41e45c00,1);
            local_27c = __fd2p;
            goto LAB_41e16348;
          }
          iVar3 = rresvport_af((int *)&local_27c,*(sa_family_t *)((int)paVar10 + 4));
          local_278 = *(socklen_t *)((int)paVar10 + 0x10);
          if (iVar3 < 0) goto LAB_41e1645e;
          listen(iVar3,1);
          snprintf((char *)&local_258,8,"%d",(int)local_27c);
          sVar6 = strlen((char *)&local_258);
          sVar7 = write(iVar4,&local_258,sVar6 + 1);
          sVar6 = strlen((char *)&local_258);
          if (sVar6 + 1 == sVar7) {
            iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar14) = 0;
            local_268.fd = iVar4;
            local_260 = iVar3;
            iVar5 = poll(&local_268,2,-1);
            if ((0 < iVar5) && ((int)((uint)local_25a << 0x1f) < 0)) {
              goto LAB_41e16290;
            }
            local_f0[0]._0_4_ = (char *)0x0;
            if (*(int *)((undefined *)0x8 + iVar14) == 0) {
LAB_41e165be:
              pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                         "poll: protocol failure in circuit setup\n",5);
              iVar5 = asprintf((char **)local_f0,pcVar8);
              if (iVar5 < 0) goto LAB_41e16562;
            }
            else {
              pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                         "rcmd: poll (setting up stderr): %m\n",5);
              iVar5 = asprintf((char **)local_f0,pcVar8);
              if (iVar5 < 0) {
                if (*(int *)((undefined *)0x8 + iVar14) != 0) goto LAB_41e16562;
                goto LAB_41e165be;
              }
            }
            FUN_41db7a70(0,"%s",local_f0[0]._0_4_);
            free((void *)local_f0[0]._0_4_);
          }
          else {
            local_f0[0]._0_4_ = (char *)0x0;
            pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                       "rcmd: write (setting up stderr): %m\n",5);
            iVar5 = asprintf((char **)local_f0,pcVar8);
            if (-1 < iVar5) {
              FUN_41db7a70(0,"%s",local_f0[0]._0_4_);
              free((void *)local_f0[0]._0_4_);
            }
          }
LAB_41e16562:
          close(iVar3);
          goto LAB_41e1645e;
        }
        close(iVar4);
        iVar4 = *(int *)((undefined *)0x8 + iVar3);
        if (iVar4 == 0x62) {
          local_27c = (int *)((int)local_27c + -1);
          goto LAB_41e16084;
        }
        if (iVar4 == 0x6f) {
          uVar12 = true;
        }
        if (*(addrinfo **)((int)paVar10 + 0x1c) != (addrinfo *)0x0) goto LAB_41e1612e;
        if (0x10 < (int)uVar13) {
          uVar12 = false;
        }
        if (!(bool)uVar12) {
          freeaddrinfo(local_280);
          pcVar11 = *__ahost;
          pcVar8 = strerror_r(*(int *)((undefined *)0x8 + iVar3),(char *)local_f0,200);
          FUN_41db7a70(0,"%s: %s\n",pcVar11,pcVar8);
          sigprocmask(2,(sigset_t *)__oset,(sigset_t *)0x0);
          return -1;
        }
        sleep(uVar13);
        paVar10 = local_280;
        uVar13 = uVar13 << 1;
        iVar4 = rresvport_af((int *)&local_27c,(sa_family_t)local_280->ai_family);
        uVar12 = false;
      } while( true );
    }
    if ((iVar3 == -2) && (*__ahost != (char *)0x0)) {
      FUN_41db7a70(0,"%s: Unknown host\n");
    }
    else {
      pcVar8 = gai_strerror(iVar3);
      FUN_41db7a70(0,"rcmd: getaddrinfo: %s\n",pcVar8);
    }
  }
  else {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x61;
  }
  return -1;
  while (*(int *)((undefined *)0x8 + iVar14) == 4) {
LAB_41e16290:
    iVar5 = accept(iVar3,local_f0,&local_278);
    if (iVar5 != -1) {
      if ((local_f0[0].sa_family == 2) || (local_f0[0].sa_family == 10)) {
        uVar13 = (uint)(ushort)local_f0[0].sa_data._0_2_;
        uVar1 = (ushort)local_f0[0].sa_data._0_2_ >> 8;
        close(iVar3);
        if (iVar5 < 0) goto LAB_41e16320;
        *__fd2p = iVar5;
        if (((uVar13 & 0xff) << 8 | (uint)uVar1) - 0x200 < 0x200) goto LAB_41e16348;
      }
      else {
        close(iVar3);
        if (iVar5 < 0) goto LAB_41e16320;
        *__fd2p = iVar5;
      }
      local_274 = (char *)0x0;
      pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                 "socket: protocol failure in circuit setup\n",5);
      iVar3 = asprintf(&local_274,pcVar8);
      if (-1 < iVar3) {
        FUN_41db7a70(0,"%s",local_274);
        free(local_274);
      }
      goto LAB_41e16456;
    }
  }
  close(iVar3);
LAB_41e16320:
  FUN_41db7a70(0,"rcmd: accept: %m\n");
  local_27c = (int *)0x0;
  goto LAB_41e1645e;
LAB_41e16348:
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_258.iov_base = __locuser;
  local_258.iov_len = strlen(__locuser);
  local_258.iov_len = local_258.iov_len + 1;
  local_250 = __remuser;
  sVar6 = strlen(__remuser);
  local_24c = sVar6 + 1;
  pcStack_248 = __cmd;
  sVar6 = strlen(__cmd);
  local_244 = sVar6 + 1;
  do {
    sVar7 = writev(iVar4,&local_258,3);
    if (sVar7 != -1) break;
  } while (*(int *)((undefined *)0x8 + iVar3) == 4);
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    sVar7 = read(iVar4,&local_278,1);
    if (sVar7 != -1) {
      if (sVar7 == 1) {
        if ((local_278 & 0xff) == 0) goto LAB_41e1641e;
        goto LAB_41e16440;
      }
      local_274 = (char *)0x0;
      if (sVar7 == 0) {
        pcVar8 = (char *)dcgettext(&_libc_intl_domainname,"rcmd: %s: short read",5);
        iVar3 = asprintf(&local_274,pcVar8,*__ahost);
        goto joined_r0x41e165a6;
      }
      break;
    }
  } while (*(int *)((undefined *)0x8 + iVar3) == 4);
  local_274 = (char *)0x0;
  iVar3 = asprintf(&local_274,"rcmd: %s: %m\n",*__ahost);
joined_r0x41e165a6:
  if (-1 < iVar3) {
    FUN_41db7a70(0,"%s",local_274);
    free(local_274);
  }
  goto LAB_41e16456;
LAB_41e1612e:
  local_f0[0]._0_4_ = (char *)0x0;
  getnameinfo(*(sockaddr **)((int)paVar10 + 0x14),*(socklen_t *)((int)paVar10 + 0x10),acStack_220,
              0x2e,(char *)0x0,0,1);
  pcVar8 = (char *)dcgettext(&_libc_intl_domainname,"connect to address %s: ",5);
  iVar5 = asprintf((char **)local_f0,pcVar8,acStack_220);
  if (-1 < iVar5) {
    FUN_41db7a70(0,"%s",local_f0[0]._0_4_);
    free((void *)local_f0[0]._0_4_);
  }
  *(int *)((undefined *)0x8 + iVar3) = iVar4;
  perror((char *)0x0);
  paVar10 = *(addrinfo **)((int)paVar10 + 0x1c);
  getnameinfo(paVar10->ai_addr,paVar10->ai_addrlen,acStack_220,0x2e,(char *)0x0,0,1);
  pcVar8 = (char *)dcgettext(&_libc_intl_domainname,"Trying %s...\n",5);
  iVar4 = asprintf((char **)local_f0,pcVar8,acStack_220);
  if (-1 < iVar4) {
    FUN_41db7a70(0,"%s",local_f0[0]._0_4_);
    free((void *)local_f0[0]._0_4_);
  }
  goto LAB_41e16084;
  while( true ) {
    write(2,&local_278,1);
    if ((char)local_278 == '\n') break;
LAB_41e16440:
    sVar7 = read(iVar4,&local_278,1);
    if (sVar7 != 1) break;
  }
LAB_41e16456:
  if (local_27c != (int *)0x0) {
    close(*__fd2p);
  }
LAB_41e1645e:
  close(iVar4);
  iVar4 = -1;
LAB_41e1641e:
  sigprocmask(2,(sigset_t *)__oset,(sigset_t *)0x0);
  freeaddrinfo(local_280);
  return iVar4;
}
