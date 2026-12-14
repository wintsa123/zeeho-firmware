// 功能：写/重传定时器分发：按 icsk_pending 类型执行重传、探测、早重传或丢失探测；未到期则重设定时器；按资源与探测退避状态决定是否终止连接，最后按需回收套接字内存。
// 名称：tcp_write_timer_handler
// 地址：0xc066af94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066b0c4) */
/* WARNING: Removing unreachable block (ram,0xc066b12e) */

void tcp_write_timer_handler(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  ulonglong uVar8;

  if (((0x480 >> *(sbyte *)(param_1 + 0x12)) << 0x1f < 0) || (*(char *)(param_1 + 0x2d6) == '\0'))
  goto switchD_c066afc8_caseD_2;
  if (-30000 - *(int *)(param_1 + 0x28c) < 0) {
    sk_reset_timer(param_1,param_1 + 0x290);
    goto switchD_c066afc8_caseD_2;
  }
  switch(*(char *)(param_1 + 0x2d6)) {
  case '\x01':
    *(undefined1 *)(param_1 + 0x2d6) = 0;
    tcp_retransmit_timer();
    break;
  case '\x03':
    *(undefined1 *)(param_1 + 0x2d6) = 0;
    if ((*(int *)(param_1 + 0x438) != 0) || (iVar6 = *(int *)(param_1 + 0x194), iVar6 == 0)) {
      *(undefined1 *)(param_1 + 0x2d9) = 0;
      break;
    }
    if (*(int *)(iVar6 + 0xc) == 0) {
      uVar8 = sched_clock();
      uVar2 = (uint)(uVar8 >> 0x20);
      *(undefined4 *)(iVar6 + 0xc) = 0xffff8ad0;
      lVar1 = (uVar8 & 0xffffffff) * 0x8d4fdf3b;
      uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
      bVar7 = 0x72b020c4 < (uint)lVar1;
      uVar8 = (uVar8 & 0xffffffff) * 0x83126e97 +
              (ulonglong)
              CONCAT14(0x7ced9168 < uVar3 || CARRY4(uVar3 + 0x83126e97,(uint)bVar7),
                       uVar3 + 0x83126e97 + (uint)bVar7);
      uVar3 = (uint)(uVar8 >> 0x20);
      uVar5 = (uint)((ulonglong)uVar2 * 0x8d4fdf3b + (uVar8 & 0xffffffff) >> 0x20);
      lVar1 = (ulonglong)uVar2 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3)
      ;
      *(uint *)(iVar6 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
LAB_c066affc:
      if (*(int *)(param_1 + 0x50) << 0x1f < 0) {
        uVar3 = *(uint *)(param_1 + 0x2c0);
        uVar2 = (uint)*(byte *)(param_1 + 0x2d7);
        iVar6 = uVar3 << (uVar2 - 0x20 & 0xff);
        uVar5 = uVar3 >> (0x20 - uVar2 & 0xff);
        uVar3 = uVar3 << uVar2;
        bVar7 = iVar6 == 0 && uVar5 == 0;
        if (iVar6 == 0 && uVar5 == 0) {
          bVar7 = uVar3 < 0x2ee1;
        }
        if (!bVar7) {
          uVar3 = 12000;
        }
        bVar4 = 0;
        if (*(int *)(param_1 + 0x130) == 0) {
          if (uVar3 < 12000) {
            bVar4 = 8;
          }
          else if (uVar3 == 12000) goto LAB_c066b018;
        }
        else {
          if (uVar3 == 12000) goto LAB_c066b018;
          if (uVar3 < 12000) {
            bVar4 = 8;
          }
        }
        iVar6 = tcp_out_of_resources(param_1,1);
        if (iVar6 != 0) break;
      }
      else {
        bVar4 = 0;
      }
      if (*(byte *)(param_1 + 0x2d9) < bVar4) {
        tcp_send_probe0(param_1);
        break;
      }
    }
    else if ((*(uint *)(param_1 + 0x304) == 0) ||
            (-*(int *)(iVar6 + 0xc) - 30000U <= *(uint *)(param_1 + 0x304))) goto LAB_c066affc;
LAB_c066b018:
    tcp_write_err(param_1);
    break;
  case '\x04':
    tcp_resume_early_retransmit();
    break;
  case '\x05':
    tcp_send_loss_probe();
  }
switchD_c066afc8_caseD_2:
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) || (*(int *)(param_1 + 0x98) < 0x1000)) {
    return;
  }
  __sk_mem_reclaim(param_1);
  return;
}
