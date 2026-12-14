// 功能：工作队列执行单个 work：从 pwq 取工作并清除 pending，切换 worker 状态后调用 work->func 执行，记录耗时、处理 flush 完成量并回收 pwq 引用。
// 名称：process_one_work
// 地址：0xc042bf88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042bfd4) */

void process_one_work(int *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int aiStack_28 [2];

  piVar8 = (int *)param_1[9];
  uVar9 = 0;
  if ((*param_2 & 4) != 0) {
    uVar9 = *param_2 & 0xffffff00;
  }
  uVar10 = *(uint *)(*(int *)(uVar9 + 4) + 0x80) & 0x20;
  if (((-1 < piVar8[3] << 0x1d) && (*piVar8 != 0)) && (DAT_c08346f3 == '\0')) {
    DAT_c08346f3 = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x7f5);
  }
  uVar11 = (uint)((int)param_2 * 0x61c88647) >> 0x1a;
  iVar3 = piVar8[uVar11 + 0x17];
  piVar6 = (int *)iVar3;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      iVar2 = uVar11 + 0x17;
      *param_1 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = param_1;
      }
      piVar8[iVar2] = (int)param_1;
      param_1[1] = (int)(piVar8 + iVar2);
      param_1[2] = (int)param_2;
      param_1[3] = param_2[3];
      param_1[4] = uVar9;
      uVar11 = *param_2;
      uVar4 = param_2[1];
      puVar5 = (uint *)param_2[2];
      *(uint **)(uVar4 + 4) = puVar5;
      *puVar5 = uVar4;
      param_2[1] = (uint)(param_2 + 1);
      param_2[2] = (uint)(param_2 + 1);
      if (uVar10 != 0) {
        iVar3 = param_1[9];
        if ((param_1[8] != *(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc)) &&
           (DAT_c08346f4 == '\0')) {
          DAT_c08346f4 = '\x01';
          warn_slowpath_null("kernel/workqueue.c",0x39e);
        }
        uVar4 = param_1[0xd];
        if ((uVar4 & 0x1c8) == 0) {
          piVar6 = (int *)(iVar3 + 0x1a4);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + -1;
          uVar4 = param_1[0xd];
        }
        param_1[0xd] = uVar4 | 0x40;
      }
      if (((piVar8 + 5 != (int *)piVar8[5]) && (piVar8[0x69] == 0)) &&
         ((piVar8 + 9 != (int *)piVar8[9] && (piVar8[9] != 0)))) {
        wake_up_process(*(undefined4 *)(piVar8[9] + 0x20));
      }
      set_work_pool_and_clear_pending(param_2,piVar8[2]);
      enableIRQinterrupts();
      (*(code *)param_1[3])(param_2);
      uVar4 = (uint)aiStack_28 & 0xffffe000;
      if (*(int *)(uVar4 + 4) != 0) {
        aiStack_28[0] = param_1[3];
        printk(&DAT_c074def8,*(int *)(uVar4 + 0xc) + 0x30c,*(undefined4 *)(uVar4 + 4),
               *(undefined4 *)(*(int *)(uVar4 + 0xc) + 0x1e8));
        dump_stack();
      }
      _cond_resched();
      disableIRQinterrupts();
      if (uVar10 != 0) {
        iVar3 = param_1[9];
        uVar10 = param_1[0xd];
        if ((param_1[8] == *(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc)) ||
           (DAT_c08346f5 != '\0')) {
          uVar4 = uVar10;
        }
        else {
          DAT_c08346f5 = '\x01';
          warn_slowpath_null("kernel/workqueue.c",0x3b8);
          uVar4 = param_1[0xd];
        }
        param_1[0xd] = uVar4 & 0xffffffbf;
        if (((uVar10 & 0x1c8) != 0) && ((uVar4 & 0x188) == 0)) {
          piVar8 = (int *)(iVar3 + 0x1a4);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
        }
      }
      piVar8 = (int *)param_1[1];
      if (piVar8 != (int *)0x0) {
        iVar3 = *param_1;
        *piVar8 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 4) = piVar8;
        }
        *param_1 = 0;
        param_1[1] = 0;
      }
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 5) = 0;
      pwq_dec_nr_in_flight(uVar9,(uVar11 & 0xff) >> 4);
      return;
    }
    if ((param_2 == (uint *)piVar6[2]) && (piVar6[3] == param_2[3])) break;
    piVar6 = (int *)*piVar6;
  }
  do {
    puVar5 = param_2 + 1;
    uVar9 = *puVar5;
    if (puVar5 == (uint *)0x0) {
      return;
    }
    puVar7 = (uint *)param_2[2];
    *(uint **)(uVar9 + 4) = puVar7;
    *puVar7 = uVar9;
    piVar8 = (int *)piVar6[7];
    piVar6[7] = (int)puVar5;
    param_2[1] = (uint)(piVar6 + 6);
    param_2[2] = (uint)piVar8;
    *piVar8 = (int)puVar5;
    uVar10 = *param_2;
    param_2 = (uint *)(uVar9 - 4);
  } while ((int)(uVar10 << 0x1c) < 0);
  return;
}
