// 功能：AF_PACKET套接字ioctl：分派SNDBUF/RCVBUF、时间戳、统计、设备绑定、promisc、路由等命令处理。
// 名称：packet_ioctl
// 地址：0xc06c1090
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_ioctl(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  undefined1 auStack_18 [4];
  code *pcStack_14;

  iVar1 = *(int *)(param_1 + 0x14);
  if (param_2 < 0x891d) {
    if (param_2 < 0x8906) {
      if (param_2 == 0x5411) {
        uVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_18 & 0xffffe000) + 8) + -1,
                             *(int *)(iVar1 + 200) + -1);
        return uVar2;
      }
      if (param_2 == 0x541b) {
        *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
        piVar3 = *(int **)(iVar1 + 0x7c);
        if (piVar3 == (int *)(iVar1 + 0x7c) || piVar3 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = piVar3[0x15];
        }
        __local_bh_enable_ip(0xc06c10ba,0x200);
        uVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_18 & 0xffffe000) + 8) + -1,uVar2);
        return uVar2;
      }
    }
    else {
      switch(param_2) {
      case 0x8906:
        uVar2 = sock_get_timestamp(iVar1,param_3);
        return uVar2;
      case 0x8907:
        uVar2 = sock_get_timestampns(iVar1,param_3);
        return uVar2;
      case 0x890b:
      case 0x890c:
      case 0x8914:
      case 0x8915:
      case 0x8916:
      case 0x8917:
      case 0x8918:
      case 0x8919:
      case 0x891a:
      case 0x891b:
      case 0x891c:
        goto switchD_c06c1126_caseD_890b;
      }
    }
  }
  else if (param_2 - 0x8953 < 3) {
switchD_c06c1126_caseD_890b:
    pcStack_14 = inet_ioctl + 1;
    iVar1 = *(int *)(param_1 + 0x14);
    switch(param_2) {
    case 0x8906:
      uVar2 = sock_get_timestamp(iVar1,param_3);
      return uVar2;
    case 0x8907:
      uVar2 = sock_get_timestampns(iVar1,param_3);
      return uVar2;
    case 0x890b:
    case 0x890c:
    case 0x890d:
      uVar2 = ip_rt_ioctl(&DAT_c082e2c8);
      return uVar2;
    case 0x8914:
    case 0x8915:
    case 0x8916:
    case 0x8917:
    case 0x8918:
    case 0x8919:
    case 0x891a:
    case 0x891b:
    case 0x891c:
    case 0x8934:
    case 0x8935:
      uVar2 = devinet_ioctl(&DAT_c082e2c8);
      return uVar2;
    case 0x8953:
    case 0x8954:
    case 0x8955:
      uVar2 = arp_ioctl(&DAT_c082e2c8);
      return uVar2;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 0x10);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xfffffdfd;
    }
                    /* WARNING: Could not recover jumptable at 0xc067a832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  return 0xfffffdfd;
}
