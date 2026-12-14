// 功能：实现 rexec_af：处理相关业务逻辑；调用 snprintf、getaddrinfo、coprocessor_movefromRt、free、strdup，使用字符串 "%d"，并访问全局量 DAT_41e6233c，根据条件分支处理。
// 名称：rexec_af
// 地址：0x41e167fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rexec_af(char **__ahost,int __rport,char *__name,char *__pass,char *__cmd,int *__fd2p,
            sa_family_t __af)

{
  int iVar1;
  int __fd;
  int iVar2;
  socklen_t __salen;
  size_t sVar3;
  int iVar4;
  ssize_t sVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_1a4;
  char *local_1a0;
  char *local_19c [2];
  addrinfo *local_194;
  socklen_t local_190 [2];
  addrinfo local_188;
  char acStack_168 [31];
  undefined1 local_149;
  char local_148 [32];
  sockaddr asStack_128 [8];
  undefined1 local_a8 [12];
  int local_9c;
  char *local_98;
  int local_94;

  local_1a0 = __pass;
  local_19c[0] = __name;
  snprintf(acStack_168,0x20,"%d",(__rport & 0xffU) << 8 | (uint)__rport >> 8 & 0xff);
  local_188.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_188.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_149 = 0;
  local_188.ai_flags = 2;
  uVar6 = 1;
  local_188.ai_socktype = 1;
  local_188.ai_protocol = 0;
  local_188.ai_canonname = (char *)0x0;
  local_188.ai_family = (uint)__af;
  local_188.ai_next = (addrinfo *)local_188.ai_addrlen;
  iVar1 = getaddrinfo(*__ahost,acStack_168,&local_188,&local_194);
  if (iVar1 != 0) {
    return -1;
  }
  if (local_194->ai_canonname == (char *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__ahost = (char *)0x0;
    *(undefined4 *)((undefined *)0x8 + iVar1) = 2;
    return -1;
  }
  free(DAT_41e6233c);
  DAT_41e6233c = strdup(local_194->ai_canonname);
  if (DAT_41e6233c == (char *)0x0) {
    perror("rexec: strdup");
    return -1;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *__ahost = DAT_41e6233c;
  ruserpass(local_194->ai_canonname,local_19c,&local_1a0);
  while( true ) {
    __fd = socket(local_194->ai_family,local_194->ai_socktype,0);
    if (__fd < 0) {
      perror("rexec: socket");
      return -1;
    }
    iVar2 = connect(__fd,local_194->ai_addr,local_194->ai_addrlen);
    if (-1 < iVar2) break;
    bVar7 = uVar6 == 0x10;
    if ((int)uVar6 < 0x11) {
      bVar7 = *(int *)((undefined *)0x8 + iVar1) == 0x6f;
    }
    if (!bVar7) {
      perror(local_194->ai_canonname);
      return -1;
    }
    close(__fd);
    sleep(uVar6);
    uVar6 = uVar6 << 1;
  }
  if (__fd2p == (int *)0x0) {
    local_1a4 = __fd2p;
    write(__fd,&DAT_41e45c00,1);
LAB_41e169e6:
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_a8._0_4_ = local_19c[0];
    local_a8._4_4_ = strlen(local_19c[0]);
    local_a8._4_4_ = local_a8._4_4_ + 1;
    local_a8._8_4_ = local_1a0;
    sVar3 = strlen(local_1a0);
    local_98 = __cmd;
    local_9c = sVar3 + 1;
    sVar3 = strlen(__cmd);
    local_94 = sVar3 + 1;
    do {
      sVar5 = writev(__fd,(iovec *)local_a8,3);
      if (sVar5 != -1) break;
    } while (*(int *)((undefined *)0x8 + iVar1) == 4);
    if (local_19c[0] != __name) {
      free(local_19c[0]);
    }
    if (local_1a0 != __pass) {
      free(local_1a0);
    }
    sVar5 = read(__fd,local_148,1);
    if (sVar5 == 1) {
      iVar1 = __fd;
      if (local_148[0] == '\0') goto LAB_41e16a62;
      do {
        sVar5 = read(__fd,local_148,1);
        if (sVar5 != 1) break;
        write(2,local_148,1);
      } while (local_148[0] != '\n');
    }
    else {
      perror(*__ahost);
    }
    if (local_1a4 != (int *)0x0) {
      close(*__fd2p);
    }
  }
  else {
    iVar1 = socket(local_194->ai_family,local_194->ai_socktype,0);
    if (iVar1 < 0) {
      close(__fd);
      return -1;
    }
    listen(iVar1,1);
    local_190[0] = 0x80;
    iVar2 = getsockname(iVar1,(sockaddr *)local_a8,local_190);
    if (iVar2 < 0) {
      perror("getsockname");
      close(iVar1);
    }
    else {
      __salen = __libc_sa_len(local_a8._0_4_ & 0xffff);
      if (__salen == local_190[0]) {
        iVar2 = getnameinfo((sockaddr *)local_a8,__salen,(char *)0x0,0,acStack_168,0x20,2);
        if (iVar2 == 0) {
          uVar6 = strtol(acStack_168,(char **)0x0,10);
          local_1a4 = (int *)(uVar6 & 0xffff);
        }
        else {
          local_1a4 = (int *)0x0;
        }
        sprintf(local_148,"%u",(uint)local_1a4);
        sVar3 = strlen(local_148);
        write(__fd,local_148,sVar3 + 1);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        local_190[1] = 0x80;
        do {
          iVar4 = accept(iVar1,asStack_128,local_190 + 1);
          if (iVar4 != -1) {
            close(iVar1);
            if (iVar4 < 0) goto LAB_41e16b40;
            *__fd2p = iVar4;
            goto LAB_41e169e6;
          }
        } while (*(int *)((undefined *)0x8 + iVar2) == 4);
        close(iVar1);
LAB_41e16b40:
        perror("accept");
      }
      else {
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
        close(iVar1);
      }
    }
  }
  iVar1 = -1;
  close(__fd);
LAB_41e16a62:
  freeaddrinfo(local_194);
  return iVar1;
}
