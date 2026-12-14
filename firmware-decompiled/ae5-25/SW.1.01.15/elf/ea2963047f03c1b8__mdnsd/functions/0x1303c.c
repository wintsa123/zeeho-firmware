// 功能：内部函数：中止执行流程或报告断言失败；调用 fopen、socket、FUN_00013008、freeaddrinfo、__isoc99_fscanf，使用字符串 "/proc/net/if_inet6"，并访问全局量 LAB_0001321c，根据条件分支处理。
// 名称：FUN_0001303c
// 地址：0x1303c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_0001303c(int param_1,int param_2)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  uint *__ptr;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  sockaddr *psVar7;
  sockaddr *psVar8;
  sockaddr *psVar9;
  uint *puVar10;
  uint uVar11;
  uint local_120;
  undefined1 auStack_11c [4];
  uint local_118;
  undefined4 local_114;
  undefined4 local_110;
  addrinfo *local_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  addrinfo local_e8;
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined2 local_b8;
  char acStack_a8 [5];
  char acStack_a3 [5];
  char acStack_9e [5];
  char acStack_99 [5];
  char acStack_94 [5];
  char acStack_8f [5];
  char acStack_8a [5];
  char acStack_85 [5];
  char acStack_80 [40];
  char acStack_58 [52];

  local_10c = (addrinfo *)0x0;
  local_120 = 0;
  local_f8 = local_f8 & 0xffffff00;
  __stream = fopen("/proc/net/if_inet6","r");
  if (__stream == (FILE *)0x0) {
    return local_120;
  }
  iVar1 = socket(10,2,0);
  if (iVar1 < 0) {
LAB_0001321c:
    if (local_120 != 0) {
      FUN_00013008();
      local_120 = 0;
    }
    if (local_10c != (addrinfo *)0x0) {
      freeaddrinfo(local_10c);
      local_10c = (addrinfo *)0x0;
    }
    if (iVar1 == -1) goto LAB_0001323c;
  }
  else {
    puVar10 = &local_120;
    while( true ) {
      iVar2 = __isoc99_fscanf(__stream,"%4s%4s%4s%4s%4s%4s%4s%4s %02x %02x %02x %02x %s\n",
                              acStack_a8,acStack_a3,acStack_9e,acStack_99,acStack_94,acStack_8f,
                              acStack_8a,acStack_85,&local_118,&local_114,&local_110,auStack_11c,
                              &local_108);
      if (iVar2 == -1) break;
      iVar2 = strncmp((char *)&local_f8,(char *)&local_108,0x10);
      if (param_2 != 0 || iVar2 != 0) {
        local_f8 = local_108;
        uStack_f4 = uStack_104;
        uStack_f0 = uStack_100;
        uStack_ec = uStack_fc;
        __ptr = calloc(1,0x38);
        if (__ptr == (uint *)0x0) goto LAB_0001321c;
        uVar11 = *puVar10;
        *puVar10 = (uint)__ptr;
        sprintf(acStack_80,"%s:%s:%s:%s:%s:%s:%s:%s",acStack_a8,acStack_a3,acStack_9e,acStack_99,
                acStack_94,acStack_8f,acStack_8a,acStack_85);
        local_e8.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_e8.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_e8.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_e8.ai_socktype = 0;
        local_e8.ai_flags = 4;
        local_e8.ai_family = 10;
        local_e8.ai_canonname = (char *)0x0;
        local_e8.ai_next = (addrinfo *)local_e8.ai_protocol;
        iVar2 = getaddrinfo(acStack_80,(char *)0x0,&local_e8,&local_10c);
        if (iVar2 != 0) goto LAB_0001321c;
        puVar3 = calloc(1,0x1c);
        __ptr[9] = (uint)puVar3;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0001321c;
        psVar7 = local_10c->ai_addr;
        psVar8 = psVar7;
        do {
          psVar9 = (sockaddr *)(psVar8->sa_data + 6);
          uVar6 = *(undefined4 *)(psVar8->sa_data + 2);
          *puVar3 = *(undefined4 *)psVar8;
          puVar3[1] = uVar6;
          puVar3 = puVar3 + 2;
          psVar8 = psVar9;
        } while (psVar9 != (sockaddr *)(psVar7[1].sa_data + 6));
        *puVar3 = *(undefined4 *)psVar9;
        FUN_00012fb4(local_114,acStack_58);
        puVar4 = calloc(1,0x1c);
        __ptr[10] = (uint)puVar4;
        if (puVar4 == (undefined2 *)0x0) goto LAB_0001321c;
        *puVar4 = (short)param_1;
        *(undefined4 *)(puVar4 + 0xc) = local_110;
        inet_pton(param_1,acStack_58,puVar4 + 4);
        *__ptr = local_108;
        __ptr[1] = uStack_104;
        __ptr[2] = uStack_100;
        __ptr[3] = uStack_fc;
        __ptr[8] = local_118;
        local_c8 = local_108;
        uStack_c4 = uStack_104;
        uStack_c0 = uStack_100;
        uStack_bc = uStack_fc;
        iVar2 = ioctl(iVar1,0x8913,&local_c8);
        if (iVar2 < 0) {
          piVar5 = __errno_location();
          if (*piVar5 != 99) goto LAB_0001321c;
          free((void *)__ptr[9]);
          free((void *)__ptr[10]);
          free(__ptr);
          *puVar10 = uVar11;
        }
        else {
          puVar10 = __ptr + 0xd;
          *(undefined2 *)((int)__ptr + 0x1a) = local_b8;
          freeaddrinfo(local_10c);
          local_10c = (addrinfo *)0x0;
        }
      }
    }
  }
  iVar1 = close(iVar1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("close(sockfd) == 0","mDNSUNP.c",0xcb,"get_ifi_info_linuxv6");
  }
LAB_0001323c:
  fclose(__stream);
  return local_120;
}
