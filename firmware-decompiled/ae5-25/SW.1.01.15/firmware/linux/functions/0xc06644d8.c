// 功能：测量 SYN-ACK 往返时间：用发送时间戳与当前时间计算 RTT 样本，更新最小 RTT、srtt 与 RTO。
// 名称：tcp_synack_rtt_meas
// 地址：0xc06644d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_synack_rtt_meas(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;

  if (((param_2 != 0) && (*(char *)(param_2 + 0x76) == '\0')) &&
     (*(int *)(param_2 + 0xc4) != 0 || *(int *)(param_2 + 0xc0) != 0)) {
    uVar7 = sched_clock();
    uVar3 = (uint)(uVar7 >> 0x20);
    lVar1 = (uVar7 & 0xffffffff) * 0x8d4fdf3b;
    uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar6 = 0x72b020c4 < (uint)lVar1;
    uVar7 = (uVar7 & 0xffffffff) * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar4 || CARRY4(uVar4 + 0x83126e97,(uint)bVar6),
                     uVar4 + 0x83126e97 + (uint)bVar6);
    uVar4 = (uint)(uVar7 >> 0x20);
    uVar5 = (uint)((ulonglong)uVar3 * 0x8d4fdf3b + (uVar7 & 0xffffffff) >> 0x20);
    lVar1 = (ulonglong)uVar3 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4);
    iVar2 = ((uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17) - *(int *)(param_2 + 0xc0);
    if ((0 < iVar2 && -*(int *)(param_2 + 0xc4) - 30000U < 0x346dc) ||
       (iVar2 = jiffies_to_usecs(), -1 < iVar2)) goto LAB_c0664512;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x464) << 0x1f)) {
    return;
  }
  if (*(int *)(param_1 + 0x460) == 0) {
    return;
  }
  iVar2 = jiffies_to_usecs(-30000 - *(int *)(param_1 + 0x460));
  if (iVar2 < 0) {
    return;
  }
LAB_c0664512:
  tcp_update_rtt_min(param_1,iVar2);
  tcp_rtt_estimator(param_1,iVar2);
  tcp_set_rto(param_1);
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  return;
}
