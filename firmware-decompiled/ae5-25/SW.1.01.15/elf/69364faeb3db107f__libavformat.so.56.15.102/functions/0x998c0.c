// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_url_split、strchr、av_find_info_tag、strtol、VectorShiftRight，使用字符串 "listen"，并访问全局量 LAB_00099a12，根据条件分支处理。
// 名称：FUN_000998c0
// 地址：0x998c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000998c0(int param_1,char *param_2)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  addrinfo *paVar6;
  int iVar7;
  int iVar8;
  char *__nptr;
  undefined8 uVar9;
  addrinfo *local_d5c;
  int local_d58;
  char *local_d54 [3];
  addrinfo local_d48;
  char acStack_d28 [256];
  char local_c28 [1024];
  int local_828 [256];
  undefined1 auStack_428 [1028];

  local_d48.ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_d48.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_d48.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar7 = *(int *)(param_1 + 8);
  local_d48.ai_flags = 0;
  local_d48.ai_addrlen = 0;
  local_d48.ai_canonname = (char *)0x0;
  *(undefined4 *)(iVar7 + 0xc) = 5000000;
  local_d48.ai_addr = (sockaddr *)local_d48.ai_family;
  local_d48.ai_next = (addrinfo *)local_d48.ai_family;
  av_url_split(local_828,0x400,0,0,local_c28,0x400,&local_d58,auStack_428,0x400,param_2);
  iVar8 = local_d58;
  if (local_828[0] == 0x706374) {
    if (local_d58 - 1U < 0xffff) {
      pcVar1 = strchr(param_2,0x3f);
      if (pcVar1 != (char *)0x0) {
        __nptr = acStack_d28;
        iVar8 = av_find_info_tag(__nptr,0x100,"listen",pcVar1);
        if (iVar8 != 0) {
          local_d54[0] = (char *)0x0;
          lVar3 = strtol(__nptr,local_d54,10);
          pcVar4 = local_d54[0];
          if (local_d54[0] == __nptr) {
            pcVar4 = (char *)0x1;
          }
          *(long *)(iVar7 + 8) = lVar3;
          if (local_d54[0] == __nptr) {
            *(char **)(iVar7 + 8) = pcVar4;
          }
        }
        iVar8 = av_find_info_tag(__nptr,0x100,"timeout");
        if (iVar8 != 0) {
          lVar3 = strtol(__nptr,(char **)0x0,10);
          *(long *)(iVar7 + 0x10) = lVar3;
        }
        iVar8 = av_find_info_tag(__nptr,0x100,"listen_timeout",pcVar1);
        if (iVar8 == 0) {
          iVar8 = local_d58;
        }
        else {
          lVar3 = strtol(__nptr,(char **)0x0,10);
          *(long *)(iVar7 + 0x14) = lVar3;
          iVar8 = local_d58;
        }
      }
      iVar5 = *(int *)(iVar7 + 0x10);
      if (-1 < iVar5) {
        uVar9 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
        *(undefined8 *)(param_1 + 0x28) = uVar9;
        *(int *)(iVar7 + 0xc) = iVar5;
      }
      local_d48.ai_family = 0;
      local_d48.ai_socktype = 1;
      snprintf((char *)local_d54,10,"%d",iVar8);
      if (*(int *)(iVar7 + 8) != 0) {
        local_d48.ai_flags = local_d48.ai_flags | 1;
      }
      pcVar1 = (char *)0x0;
      if (local_c28[0] != '\0') {
        pcVar1 = local_c28;
      }
      iVar8 = getaddrinfo(pcVar1,(char *)local_d54,&local_d48,&local_d5c);
      if (iVar8 == 0) {
        paVar6 = local_d5c;
LAB_00099a12:
        while (iVar8 = FUN_00070374(paVar6->ai_family,paVar6->ai_socktype,paVar6->ai_protocol),
              iVar8 < 0) {
          paVar6 = paVar6->ai_next;
          if (paVar6 == (addrinfo *)0x0) {
            piVar2 = __errno_location();
            iVar8 = -*piVar2;
LAB_00099aa2:
            freeaddrinfo(local_d5c);
            return iVar8;
          }
        }
        if (*(int *)(iVar7 + 8) == 0) {
          iVar5 = FUN_000704dc(iVar8,paVar6->ai_addr,paVar6->ai_addrlen,*(int *)(iVar7 + 0xc) / 1000
                               ,param_1,paVar6->ai_next != (addrinfo *)0x0);
          if (iVar5 < 0) {
            if ((iVar5 == -0x54495845) || (paVar6 = paVar6->ai_next, paVar6 == (addrinfo *)0x0)) {
              close(iVar8);
              iVar8 = iVar5;
              goto LAB_00099aa2;
            }
            close(iVar8);
            goto LAB_00099a12;
          }
        }
        else {
          iVar8 = FUN_000703cc(iVar8,paVar6->ai_addr,paVar6->ai_addrlen,
                               *(undefined4 *)(iVar7 + 0x14),param_1);
          if (iVar8 < 0) goto LAB_00099aa2;
        }
        *(undefined4 *)(param_1 + 0x18) = 1;
        *(int *)(iVar7 + 4) = iVar8;
        freeaddrinfo(local_d5c);
        return 0;
      }
      pcVar1 = gai_strerror(iVar8);
      iVar8 = -5;
      av_log(param_1,0x10,"Failed to resolve hostname %s: %s\n",local_c28,pcVar1);
    }
    else {
      iVar8 = -0x16;
      av_log(param_1,0x10,"Port missing in uri\n");
    }
  }
  else {
    iVar8 = -0x16;
  }
  return iVar8;
}
