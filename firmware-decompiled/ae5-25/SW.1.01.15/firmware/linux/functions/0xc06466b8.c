// 功能：实现 SOL_NETLINK 的 setsockopt：处理 ADD/DROP_MEMBERSHIP、PKTINFO、NO_ENOBUFS、DUMP_INTR、NO_RECV_PKTINFO、BROADCAST_ERROR、LISTEN_ALL_NSID、CAP_ACK、RX_RING 等选项，按需重分配组位图并更新订阅。
// 名称：netlink_setsockopt
// 地址：0xc06466b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int netlink_setsockopt(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  undefined4 uStack_18;

  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 != 0x10e) {
switchD_c06466ee_caseD_6:
    return -0x5c;
  }
  uStack_18 = param_4;
  if (3 < param_5) {
    iVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    iVar1 = extraout_r2;
    switch(param_3) {
    case 1:
    case 2:
      goto switchD_c06466ee_caseD_1;
    case 3:
      if (extraout_r2 != 0) {
        *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) | 2;
        return 0;
      }
      goto switchD_c0646702_caseD_3;
    case 4:
      if (extraout_r2 != 0) {
        *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) | 4;
        return 0;
      }
      goto switchD_c0646702_caseD_4;
    case 5:
      if (extraout_r2 != 0) {
        *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) | 8;
        disableIRQinterrupts();
        *(uint *)(iVar3 + 0x1e4) = *(uint *)(iVar3 + 0x1e4) & 0xfffffffe;
        __wake_up(iVar3 + 0x1ec,1,1,0);
        return 0;
      }
      goto switchD_c0646702_caseD_5;
    default:
      goto switchD_c06466ee_caseD_6;
    case 8:
      iVar1 = ns_capable(DAT_c082e2f8,0xb);
      if (iVar1 == 0) {
        return -1;
      }
      if (extraout_r2 != 0) {
        *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) | 0x10;
        return 0;
      }
      goto LAB_c06467d0;
    case 10:
      if (extraout_r2 != 0) {
        *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) | 0x20;
        return 0;
      }
      goto switchD_c0646702_caseD_a;
    }
  }
  switch(param_3) {
  case 1:
  case 2:
    iVar1 = 0;
    break;
  case 3:
switchD_c0646702_caseD_3:
    *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) & 0xfffffffd;
    return 0;
  case 4:
switchD_c0646702_caseD_4:
    *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) & 0xfffffffb;
    return 0;
  case 5:
switchD_c0646702_caseD_5:
    *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) & 0xfffffff7;
    return 0;
  default:
    goto switchD_c06466ee_caseD_6;
  case 8:
    iVar1 = ns_capable(DAT_c082e2f8,0xb);
    if (iVar1 == 0) {
      return -1;
    }
LAB_c06467d0:
    *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) & 0xffffffef;
    return 0;
  case 10:
switchD_c0646702_caseD_a:
    *(uint *)(iVar3 + 0x1d4) = *(uint *)(iVar3 + 0x1d4) & 0xffffffdf;
    return 0;
  }
switchD_c06466ee_caseD_1:
  if ((-1 < *(int *)((uint)*(byte *)(iVar3 + 0xe1) * 0x8c + DAT_c0801960 + 0x6c) << 0x1f) &&
     (iVar2 = ns_capable(DAT_c082e2f8,0xc), iVar2 == 0)) {
    return -1;
  }
  iVar2 = netlink_realloc_groups(iVar3);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((iVar1 == 0) || (*(uint *)(iVar3 + 0x1dc) <= iVar1 - 1U)) {
    return -0x16;
  }
  if (((param_3 == 1) && (*(code **)(iVar3 + 0x250) != (code *)0x0)) &&
     (iVar2 = (**(code **)(iVar3 + 0x250))(&DAT_c082e2c8,iVar1), iVar2 != 0)) {
    return iVar2;
  }
  disableIRQinterrupts();
  if (_DAT_c084c480 != 0) {
    netlink_table_grab_part_0();
  }
  netlink_update_socket_mc(iVar3,iVar1,param_3 == 1);
  enableIRQinterrupts();
  __wake_up(&DAT_c082f928,3,1,0);
  if (param_3 != 2) {
    return 0;
  }
  if (*(code **)(iVar3 + 0x254) == (code *)0x0) {
    return 0;
  }
  (**(code **)(iVar3 + 0x254))(&DAT_c082e2c8,iVar1);
  return 0;
}
