// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001a44a、select、__errno_location、strerror、recvfrom，使用字符串 "unknown nwk type "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a85a
// 地址：0x1a85a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

ssize_t FUN_0001a85a(uint *param_1,void *param_2,size_t param_3,uint param_4,char *param_5)

{
  ssize_t sVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  size_t __n;
  uint uVar5;
  __fd_mask *p_Var6;
  int iVar7;
  uint uVar8;
  socklen_t local_b4;
  timeval local_b0;
  undefined1 auStack_a8 [16];
  uint auStack_98 [32];

  if ((param_1 == (uint *)0x0) || (param_2 == (void *)0x0)) {
    sVar1 = -0xf01;
  }
  else if ((param_3 == 0) || (param_4 == 0)) {
    sVar1 = -0xf02;
  }
  else {
    uVar5 = param_1[1];
    if (uVar5 != 0) {
      if (uVar5 == 1) {
        return -0xf06;
      }
      if (uVar5 != 2) {
        if (uVar5 != 3) {
          FUN_0001a44a("unknown nwk type\n");
          return -0xf0a;
        }
        local_b4 = 0x10;
        local_b0.tv_sec = param_4 / 1000;
        local_b0.tv_usec = (param_4 % 1000) * 1000;
        iVar7 = 0;
        p_Var6 = (__fd_mask *)auStack_98;
        do {
          iVar7 = iVar7 + 1;
          *p_Var6 = 0;
          p_Var6 = p_Var6 + 1;
        } while (iVar7 != 0x20);
        uVar2 = *param_1;
        uVar5 = uVar2 & 0x1f;
        uVar8 = uVar2;
        if ((int)uVar2 < 0) {
          uVar8 = uVar2 + 0x1f;
        }
        if (-1 < (int)-uVar2) {
          uVar5 = -(-uVar2 & 0x1f);
        }
        auStack_98[(int)uVar8 >> 5] = 1 << (uVar5 & 0xff) | auStack_98[(int)uVar8 >> 5];
        iVar7 = select(uVar2 + 1,(fd_set *)auStack_98,(fd_set *)0x0,(fd_set *)0x0,&local_b0);
        if (iVar7 == 0) {
          FUN_0001a44a("select timeout\n");
          return 0;
        }
        if (iVar7 < 0) {
          piVar3 = __errno_location();
          iVar7 = *piVar3;
          pcVar4 = strerror(iVar7);
          FUN_0001a44a("_linux_nwk_udp_read select errno: %d, %s\n",iVar7,pcVar4);
          return -0xf11;
        }
        sVar1 = recvfrom(*param_1,param_2,param_3,0,(sockaddr *)auStack_a8,&local_b4);
        if (sVar1 < 0) {
          piVar3 = __errno_location();
          iVar7 = *piVar3;
          pcVar4 = strerror(iVar7);
          FUN_0001a44a("_linux_nwk_udp_read errno: %d, %s\n",iVar7,pcVar4);
          return -0xf13;
        }
        if (param_5 == (char *)0x0) {
          return sVar1;
        }
        *(ushort *)(param_5 + 0x10) = auStack_a8._2_2_ << 8 | (ushort)auStack_a8._2_2_ >> 8;
        pcVar4 = inet_ntoa((in_addr)auStack_a8._4_4_);
        __n = strlen(pcVar4);
        strncpy(param_5,pcVar4,__n);
        return sVar1;
      }
    }
    sVar1 = FUN_0001a5a4(param_1,param_2,param_3);
  }
  return sVar1;
}
