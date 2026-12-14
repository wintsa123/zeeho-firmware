// 功能：IPv6 TCP报文接收处理：克隆skb、做socket过滤和校验，按状态调用tcp_rcv_established或tcp_rcv_state_process，处理选项、乱序与重置并释放dst。
// 名称：tcp_v6_do_rcv
// 地址：0xc06b68ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_v6_do_rcv(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  byte bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint in_cpsr;
  ulonglong uVar11;
  undefined8 uVar12;

  iVar9 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar9 = *(int *)(param_1 + 0x1c8);
  }
  if (*(short *)(param_2 + 0x94) == 8) {
    uVar4 = tcp_v4_do_rcv();
    return uVar4;
  }
  uVar11 = tcp_filter();
  if ((int)uVar11 != 0) goto LAB_c06b6a36;
  if (*(short *)(iVar9 + 0x3c) == 0) {
    cVar2 = *(char *)(param_1 + 0x12);
    uVar11 = uVar11 & 0xffffffff00000000;
    iVar10 = 0;
  }
  else {
    uVar11 = skb_clone(param_2,*(uint *)(param_1 + 0xe8) & 0x2000 | 0x2080020);
    iVar10 = (int)uVar11;
    cVar2 = *(char *)(param_1 + 0x12);
  }
  if (cVar2 == '\x01') {
    iVar6 = *(int *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x80);
    if ((iVar6 != 0) &&
       ((*(int *)(param_1 + 0x1dc) != *(int *)(param_2 + 0x74) ||
        (iVar5 = (**(code **)(*(int *)(iVar6 + 0x10) + 0xc))(iVar6,*(undefined4 *)(iVar9 + 0x4c)),
        iVar5 == 0)))) {
      dst_release(iVar6);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    tcp_rcv_established(param_1,param_2,(uint)*(ushort *)(param_2 + 0x96) + *(int *)(param_2 + 0xa4)
                        ,*(undefined4 *)(param_2 + 0x54));
    goto joined_r0xc06b6a8c;
  }
  iVar6 = (int)(uVar11 >> 0x20);
  iVar10 = (int)uVar11;
  bVar7 = *(byte *)(param_2 + 0x65) & 3;
  if (((bVar7 == 1) || (iVar6 = (uint)*(byte *)(param_2 + 0x66) << 0x1d, iVar6 < 0)) ||
     ((bVar7 == 3 &&
      (iVar6 = *(int *)(param_2 + 0xa8),
      -1 < (int)((*(int *)(param_2 + 0xa4) - iVar6) + (uint)*(ushort *)(param_2 + 0x6c)))))) {
LAB_c06b68fe:
    if (param_1 != 0 || *(char *)(param_1 + 0x12) != '\n') {
      iVar6 = tcp_rcv_state_process(param_1,param_2);
      if (iVar6 == 0) {
joined_r0xc06b6a8c:
        if (iVar10 == 0) {
          return 0;
        }
        iVar6 = iVar10;
        if ((*(int *)(iVar10 + 0x1c) == *(int *)(param_1 + 0x378)) &&
           (-1 < (0x480 >> *(sbyte *)(param_1 + 0x12)) << 0x1f)) {
          if ((*(byte *)(iVar9 + 0x3c) & 0xc) != 0) {
            *(undefined4 *)(iVar9 + 0x38) = *(undefined4 *)(iVar10 + 0x30);
          }
          if ((*(byte *)(iVar9 + 0x3c) & 0x30) != 0) {
            *(ushort *)(iVar9 + 0x32) =
                 *(ushort *)(iVar9 + 0x32) & 0x7f |
                 (ushort)*(byte *)(*(int *)(iVar10 + 0xa4) + (uint)*(ushort *)(iVar10 + 0x98) + 7)
                 << 7;
          }
          if ((*(byte *)(iVar9 + 0x3d) & 0xc) != 0) {
            *(uint *)(iVar9 + 0x44) =
                 *(uint *)(*(int *)(iVar10 + 0xa4) + (uint)*(ushort *)(iVar10 + 0x98)) & 0xffffff0f;
          }
          if ((int)((uint)*(byte *)(iVar9 + 0x3e) << 0x1d) < 0) {
            *(uint *)(iVar9 + 0x28) =
                 *(uint *)(*(int *)(iVar10 + 0xa4) + (uint)*(ushort *)(iVar10 + 0x98)) & 0xffff0f00;
          }
          iVar6 = ipv6_opt_accepted(param_1,iVar10,(undefined4 *)(iVar10 + 0x30));
          if (iVar6 == 0) {
            __kfree_skb(iVar10);
            piVar8 = (int *)(iVar9 + 0x60);
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar3 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar3);
            *piVar8 = 0;
          }
          else {
            if (*(code **)(iVar10 + 0x4c) == (code *)0x0) {
              if (*(int *)(iVar10 + 0x10) != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc06b6b3a);
                (*pcVar1)();
              }
            }
            else {
              (**(code **)(iVar10 + 0x4c))(iVar10);
            }
            piVar8 = (int *)(param_1 + 0x88);
            *(int *)(iVar10 + 0x10) = param_1;
            HintPreloadData(piVar8);
            *(undefined4 *)(iVar10 + 0x4c) = 0xc061830d;
            do {
              ExclusiveAccess(piVar8);
              bVar3 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar3);
            *piVar8 = *piVar8 + *(int *)(iVar10 + 0xac);
            if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
              *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - *(int *)(iVar10 + 0xac);
            }
            *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar10 + 0x30);
            *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar10 + 0x34);
            *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x38);
            *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar10 + 0x3c);
            *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0x40);
            piVar8 = (int *)(iVar9 + 0x60);
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar3 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar3);
            *piVar8 = iVar10;
          }
        }
        kfree_skb(iVar6);
        return 0;
      }
      tcp_v6_send_reset(param_1,param_2);
      iVar6 = extraout_r1;
    }
  }
  else {
    uVar12 = __skb_checksum_complete(param_2);
    iVar6 = (int)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) goto LAB_c06b68fe;
    disableIRQinterrupts();
    iRam0000003c = iRam0000003c + 1;
    iVar6 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                         ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                        (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
    disableIRQinterrupts();
    iRam00000034 = iRam00000034 + 1;
  }
  if (iVar10 != 0) {
    __kfree_skb(iVar10,iVar6);
  }
LAB_c06b6a36:
  kfree_skb(param_2);
  return 0;
}
