// 功能：选择并杀死 OOM 受害者：若任务可释放自身内存则标记 OOM 并唤醒 reaper；否则遍历进程/线程选 badness 最高的候选，打印 OOM 报告并发送 SIGKILL，标记/回收 mm。
// 名称：oom_kill_process
// 地址：0xc0464960
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0464b86) */

void oom_kill_process(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;

  iVar10 = *(int *)(param_1 + 0x18);
  uVar13 = *(undefined4 *)(param_1 + 0x1c);
  iVar3 = task_will_free_mem(iVar10);
  iVar11 = iVar10;
  if (iVar3 == 0) {
    iVar3 = ___ratelimit(&DAT_c0818780,"oom_kill_process");
    if (iVar3 != 0) {
      dump_header_constprop_0(param_1);
    }
    printk(&DAT_c0751f20,param_2,*(undefined4 *)(iVar10 + 0x1e8),iVar10 + 0x30c,uVar13);
    piVar7 = (int *)(iVar10 + 8);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
    iVar3 = *(int *)(iVar10 + 0x338);
    uVar14 = 0;
    for (piVar5 = *(int **)(iVar3 + 0xc); piVar5 != (int *)(iVar3 + 0xc); piVar5 = (int *)*piVar5) {
      for (piVar12 = (int *)piVar5[-0x14]; piVar12 != piVar5 + -0x14; piVar12 = (int *)*piVar12) {
        for (puVar9 = *(undefined4 **)(piVar12[0x4e] + 0xc);
            puVar9 != (undefined4 *)(piVar12[0x4e] + 0xc); puVar9 = (undefined4 *)*puVar9) {
          if (puVar9[-0x34] != 0) {
            if (*(int *)(iVar10 + 0x178) == puVar9[-0x34]) goto LAB_c0464b0a;
            break;
          }
        }
        if (piVar12[-5] != 1) {
          if (-1 < piVar12[-0x7d] << 10) {
            uVar4 = oom_badness_part_0(piVar12 + -0x80,*(undefined4 *)(param_1 + 0x14));
            if (uVar14 < uVar4) {
              piVar6 = (int *)(iVar11 + 8);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                iVar3 = *piVar6;
                bVar2 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar2);
              *piVar6 = iVar3 + -1;
              if (iVar3 + -1 == 0) {
                __put_task_struct(iVar11);
              }
              piVar6 = piVar12 + -0x7e;
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                bVar2 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar2);
              *piVar6 = *piVar6 + 1;
              iVar11 = (int)(piVar12 + -0x80);
              uVar14 = uVar4;
            }
          }
        }
LAB_c0464b0a:
      }
      iVar3 = *(int *)(iVar10 + 0x338);
    }
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_task_struct(iVar10);
    }
    iVar3 = *(int *)(iVar11 + 0x338);
    piVar7 = *(int **)(iVar3 + 0xc);
LAB_c0464b3c:
    iVar10 = (int)(piVar7 + -0x92);
    if (piVar7 != (int *)(iVar3 + 0xc)) {
      if (piVar7[-0x34] == 0) goto LAB_c0464b88;
      if (iVar10 != 0) {
        piVar5 = piVar7 + -0x90;
        if (iVar11 != iVar10) {
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = *piVar5 + 1;
          piVar12 = (int *)(iVar11 + 8);
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            iVar3 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            __put_task_struct(iVar11);
          }
        }
        iVar11 = piVar7[-0x34];
        piVar12 = (int *)(iVar11 + 0x2c);
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          bVar2 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar2);
        *piVar12 = *piVar12 + 1;
        do_send_sig_info(9,2,iVar10,1);
        mark_oom_victim(iVar10);
        iVar3 = piVar7[-0x34];
        iVar15 = *(int *)(iVar3 + 0x144) << 2;
        iVar16 = *(int *)(iVar3 + 0x150) << 2;
        printk(&DAT_c0751f58,piVar7[-0x18],piVar7 + 0x31,*(int *)(iVar3 + 0x54) << 2,
               *(int *)(iVar3 + 0x148) << 2,iVar15,iVar16);
        puVar9 = &DAT_c0803d70;
        bVar2 = true;
        do {
          iVar3 = puVar9[0x5c];
          puVar9 = (undefined4 *)(iVar3 + -0x170);
          if (puVar9 == &DAT_c0803d70) {
            if (bVar2) {
              wake_oom_reaper(iVar10);
            }
            HintPreloadData(piVar12);
            do {
              ExclusiveAccess(piVar12);
              iVar3 = *piVar12;
              bVar2 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar2);
            *piVar12 = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              __mmdrop(iVar11);
            }
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5 + -1;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar3;
            iVar11 = iVar10;
            goto joined_r0xc0464a5c;
          }
          puVar1 = (undefined4 *)(*(int *)(iVar3 + 0x1c8) + 0xc);
          for (puVar8 = (undefined4 *)*puVar1; puVar8 != puVar1; puVar8 = (undefined4 *)*puVar8) {
            if (puVar8[-0x34] != 0) {
              if ((iVar11 == puVar8[-0x34]) && (piVar7[0x3c] != *(int *)(iVar3 + 0x1c8))) {
                if (*(int *)(iVar3 + 0x7c) == 1) {
                  disableIRQinterrupts();
                  *(uint *)(iVar11 + 0x178) = *(uint *)(iVar11 + 0x178) | 0x200000;
                  bVar2 = false;
                  printk(&DAT_c0751fb4,piVar7[-0x18],piVar7 + 0x31,*(undefined4 *)(iVar3 + 0x78),
                         iVar3 + 0x19c,iVar15,iVar16);
                }
                else if (-1 < *(int *)(iVar3 + -0x164) << 10) {
                  do_send_sig_info(9,2,puVar9,1);
                }
              }
              break;
            }
          }
        } while( true );
      }
    }
    piVar7 = (int *)(iVar11 + 8);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  else {
    mark_oom_victim(iVar10);
    wake_oom_reaper(iVar10);
    piVar7 = (int *)(iVar10 + 8);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7 + -1;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar3;
joined_r0xc0464a5c:
    if (iVar3 != 0) {
      return;
    }
  }
  __put_task_struct(iVar11);
  return;
LAB_c0464b88:
  piVar7 = (int *)*piVar7;
  iVar3 = *(int *)(iVar11 + 0x338);
  goto LAB_c0464b3c;
}
