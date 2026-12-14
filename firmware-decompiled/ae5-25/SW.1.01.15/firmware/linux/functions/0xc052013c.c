// 功能：块层超时扫描工作函数：关中断遍历请求队列的 timeout_list，将到期请求摘链并置 COMPLETE 位后调用 blk_rq_timed_out，最后按最早到期时间重排定时器。
// 名称：blk_timeout_work
// 地址：0xc052013c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_timeout_work(int param_1)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  byte in_Q;
  uint in_cpsr;
  uint uVar14;

  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + 0x10);
  piVar11 = (int *)(param_1 + 0x10);
  if (piVar11 != piVar3) {
    bVar2 = false;
    piVar4 = piVar3 + -0x33;
    piVar10 = (int *)(*piVar3 + -0xcc);
    uVar12 = 0;
LAB_c05201a0:
    do {
      uVar6 = piVar4[0x32];
      bVar13 = (int)(-30000 - uVar6) < 0;
      if (bVar13) {
        iVar9 = uVar6 - uVar12;
        uVar12 = uVar12 & ~(iVar9 >> 0x20);
        if (iVar9 < 0) {
          uVar12 = uVar6;
        }
        uVar14 = in_cpsr;
        if (!bVar2) {
          piVar3 = piVar10 + 0x33;
          bVar2 = true;
          piVar4 = piVar10;
          piVar10 = (int *)(*piVar3 + -0xcc);
          uVar12 = uVar6;
          if (piVar3 == piVar11) break;
          goto LAB_c05201a0;
        }
      }
      else {
        iVar9 = piVar4[0x33];
        piVar7 = (int *)piVar4[0x34];
        *(int **)(iVar9 + 4) = piVar7;
        *piVar7 = iVar9;
        piVar4[0x33] = (int)piVar3;
        piVar4[0x34] = (int)piVar3;
        bVar1 = bVar13 << 4 | (uVar6 == 0xffff8ad0) << 3 | 4U | in_Q;
        disableIRQinterrupts();
        uVar8 = piVar4[0xc];
        uVar6 = uVar8 | 1;
        piVar4[0xc] = uVar6;
        uVar14 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        if (-1 < (int)(uVar8 << 0x1f)) {
          blk_rq_timed_out(piVar4,uVar6,(uint)bVar1 << 0x1b);
        }
      }
      piVar3 = piVar10 + 0x33;
      piVar4 = piVar10;
      piVar10 = (int *)(*piVar3 + -0xcc);
      in_cpsr = uVar14;
    } while (piVar3 != piVar11);
    if (bVar2) {
      uVar5 = round_jiffies_up(uVar12);
      mod_timer(param_1 + -0x18,uVar5);
      return;
    }
  }
  return;
}
