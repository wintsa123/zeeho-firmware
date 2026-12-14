// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、FUN_00011b58、getifaddrs、memcmp、perror，使用字符串 "ERROR: Unsupported address family"，并访问全局量 LAB_0001213a，根据条件分支处理。
// 名称：FUN_00012028
// 地址：0x12028
// 组件：iproxy
// 反编译器：Ghidra 12.2

uint FUN_00012028(sockaddr *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  __suseconds_t *p_Var7;
  uint uVar8;
  short *psVar9;
  socklen_t __len;
  uint local_cc;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b8;
  socklen_t local_b4;
  timeval local_b0;
  fd_set local_a8;

  uVar8 = (uint)param_1->sa_family;
  local_c0 = 1;
  uStack_bc = 0x20000;
  uVar1 = (ushort)(param_2 >> 8);
  if (uVar8 != 2) {
    if (uVar8 != 10) {
      fwrite("ERROR: Unsupported address family",1,0x21,stderr);
      return 0xffffffff;
    }
    *(ushort *)param_1->sa_data = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
    iVar2 = FUN_00011b58(param_1->sa_data + 6,1,&__DT_PLTGOT);
    local_cc = 0;
    if (iVar2 != 0) {
      iVar4 = getifaddrs(&local_a8);
      if (iVar4 != -1) {
        if ((int *)local_a8.fds_bits[0] != (int *)0x0) {
          local_cc = 0xffffffff;
          piVar5 = (int *)local_a8.fds_bits[0];
LAB_0001213a:
          psVar9 = (short *)piVar5[3];
          if ((psVar9 != (short *)0x0) && (*psVar9 == 10)) {
            uVar8 = piVar5[2];
            if ((uVar8 & 0x41) != 0x41) goto LAB_00012134;
            iVar4 = FUN_00011b58(psVar9 + 4);
            if (iVar2 != iVar4) goto LAB_00012134;
            iVar4 = memcmp(param_1->sa_data + 6,psVar9 + 4,0x10);
            if (iVar4 == 0) {
              uVar8 = *(uint *)(psVar9 + 0xc);
              uVar3 = *(uint *)(param_1[1].sa_data + 6);
              if (uVar3 == uVar8) {
                local_cc = uVar3;
                goto LAB_00012298;
              }
              if (-1 < (int)local_cc && uVar3 < uVar8) {
                goto LAB_00012298;
              }
              piVar5 = (int *)*piVar5;
              local_cc = uVar8;
              goto joined_r0x00012198;
            }
            if ((uVar8 & 8) != 0) goto LAB_00012134;
            uVar8 = *(uint *)(psVar9 + 0xc);
            if (*(uint *)(param_1[1].sa_data + 6) < uVar8) {
              if (-1 < (int)local_cc) goto LAB_00012298;
              local_cc = uVar8;
            }
            else {
              local_cc = uVar8;
              if (uVar8 == *(uint *)(param_1[1].sa_data + 6)) goto LAB_0001219a;
            }
          }
LAB_00012134:
          piVar5 = (int *)*piVar5;
joined_r0x00012198:
          if (piVar5 == (int *)0x0) goto LAB_0001219a;
          goto LAB_0001213a;
        }
        local_cc = 0xffffffff;
        goto LAB_00012298;
      }
      perror("getifaddrs");
      uVar8 = (uint)param_1->sa_family;
      local_cc = 0xffffffff;
    }
    goto LAB_00012068;
  }
  __len = 0x10;
  *(ushort *)param_1->sa_data = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
  goto LAB_0001206e;
LAB_0001219a:
LAB_00012298:
  freeifaddrs(local_a8.fds_bits[0]);
  uVar8 = (uint)param_1->sa_family;
LAB_00012068:
  __len = 0x1c;
  *(uint *)(param_1[1].sa_data + 6) = local_cc;
LAB_0001206e:
  uVar8 = socket(uVar8,1,6);
  if (uVar8 == 0xffffffff) {
    perror("socket()");
    return 0xffffffff;
  }
  iVar2 = setsockopt(uVar8,1,2,&local_c0,4);
  if (iVar2 == -1) {
    perror("setsockopt()");
    close(uVar8);
    return 0xffffffff;
  }
  uVar3 = fcntl(uVar8,3,0);
  fcntl(uVar8,4,uVar3 | 0x800);
  iVar2 = connect(uVar8,param_1,__len);
  if (iVar2 == -1) {
    piVar5 = __errno_location();
    if (*piVar5 == 0x73) {
      p_Var7 = &local_b0.tv_usec;
      do {
        p_Var7 = p_Var7 + 1;
        *p_Var7 = 0;
      } while (local_a8.fds_bits + 0x1f != p_Var7);
      local_b0.tv_usec = 0;
      uVar3 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
      if (local_a8.fds_bits + 0x1f < p_Var7) {
        uVar3 = uVar8;
      }
      uVar6 = uVar8 & 0x1f;
      if (-1 < (int)-uVar8) {
        uVar6 = -(-uVar8 & 0x1f);
      }
      local_a8.fds_bits[(int)uVar3 >> 5] = 1 << (uVar6 & 0xff) | local_a8.fds_bits[(int)uVar3 >> 5];
      local_b0.tv_sec = 5;
      iVar2 = select(uVar8 + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_b0);
      if (iVar2 == 1) {
        local_b4 = 4;
        getsockopt(uVar8,1,4,&local_b8,&local_b4);
        *piVar5 = local_b8;
        if (local_b8 == 0) goto LAB_000120c0;
      }
    }
    close(uVar8);
  }
  else {
LAB_000120c0:
    if (-1 < (int)uVar8) {
      iVar2 = setsockopt(uVar8,6,1,&local_c0,4);
      if (iVar2 == -1) {
        perror("Could not set TCP_NODELAY on socket");
      }
      iVar2 = setsockopt(uVar8,1,7,&uStack_bc,4);
      if (iVar2 == -1) {
        perror("Could not set send buffer for socket");
      }
      iVar2 = setsockopt(uVar8,1,8,&uStack_bc,4);
      if (iVar2 == -1) {
        perror("Could not set receive buffer for socket");
        return uVar8;
      }
      return uVar8;
    }
  }
  if (1 < DAT_000240fc) {
    FUN_00011bc0(param_1,&local_a8);
    fprintf(stderr,"%s: Could not connect to %s port %d\n","socket_connect_addr",(char *)&local_a8,
            param_2);
  }
  return 0xffffffff;
}
