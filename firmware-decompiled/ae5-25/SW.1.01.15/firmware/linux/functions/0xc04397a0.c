// 功能：DL 任务入队：处理 rt_mutex PI boost（rt_mutex_get_top_task）、按需启动 dl 定时器、调用 replenish_dl_entity，再按 deadline 插入 dl_rq 红黑树。
// 名称：enqueue_task_dl
// 地址：0xc04397a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04398b8) */
/* WARNING: Removing unreachable block (ram,0xc04398c8) */
/* WARNING: Removing unreachable block (ram,0xc04398da) */
/* WARNING: Removing unreachable block (ram,0xc04398de) */
/* WARNING: Removing unreachable block (ram,0xc04398e4) */
/* WARNING: Removing unreachable block (ram,0xc04398ea) */
/* WARNING: Removing unreachable block (ram,0xc04398c6) */

void enqueue_task_dl(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_50;

  iVar12 = param_2 + 0xb8;
  iVar4 = rt_mutex_get_top_task(param_2);
  if (iVar4 == 0) {
LAB_c04397c8:
    if (-1 < *(int *)(param_2 + 0x20)) {
      if (*(int *)(param_2 + 0x108) != 0 && param_3 == 0x10) {
        return;
      }
      goto LAB_c0439944;
    }
LAB_c04397f8:
    iVar4 = iVar12;
  }
  else {
    if (*(int *)(param_2 + 0x108) == 0) {
      if (-1 < *(int *)(param_2 + 0x20)) goto LAB_c0439944;
      goto LAB_c04397f8;
    }
    if (-1 < *(int *)(iVar4 + 0x20)) goto LAB_c04397c8;
    iVar4 = iVar4 + 0xb8;
  }
  if (*(int *)(param_2 + 0x104) != 0) goto LAB_c043988a;
  uVar8 = *(uint *)(param_2 + 0xd0);
  uVar5 = *(uint *)(param_2 + 0xd8);
  if (*(int *)(param_2 + 0xd4) != *(int *)(param_2 + 0xdc) || uVar8 != uVar5) {
    if (((*(int *)(param_2 + 0xfc) < 0) &&
        ((int)((((*(int *)(param_2 + 0xd4) - *(int *)(param_2 + 0xdc)) - (uint)(uVar8 < uVar5)) -
               *(int *)(param_2 + 0xfc)) - (uint)(uVar8 - uVar5 < *(uint *)(param_2 + 0xf8))) < 0))
       && (*(int *)(param_2 + 0x108) == 0)) {
      iVar6 = start_dl_timer(param_2);
      if (iVar6 == 0) {
        if (*(int *)(param_2 + 0x104) == 0) goto LAB_c0439890;
      }
      else {
        *(undefined4 *)(param_2 + 0x104) = 1;
        if ((int)(uint)(*(int *)(param_2 + 0xf0) == 0) <= *(int *)(param_2 + 0xf4)) {
          *(undefined4 *)(param_2 + 0xf0) = 0;
          *(undefined4 *)(param_2 + 0xf4) = 0;
        }
      }
LAB_c043988a:
      if ((param_3 & 0x10) == 0) {
        return;
      }
    }
  }
LAB_c0439890:
  if (*(int *)(param_2 + 0xb8) != iVar12) {
LAB_c0439944:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0439944);
    (*pcVar1)();
  }
  if ((param_3 & 1) == 0) {
    if (((param_3 & 0x10) == 0) ||
       (replenish_dl_entity(iVar12,iVar4), iVar12 == *(int *)(param_2 + 0xb8))) goto LAB_c04398a4;
    goto LAB_c0439944;
  }
  uVar8 = *(uint *)(param_2 + 0xf8);
  uVar5 = *(uint *)(param_2 + 0xfc);
  if ((int)uVar5 < 0) {
    uStack_50 = *(uint *)(iVar4 + 0x18);
    uVar14 = *(uint *)(iVar4 + 0x1c);
  }
  else {
    uVar13 = uVar8 >> 10 | uVar5 * 0x400000;
    uStack_50 = *(uint *)(iVar4 + 0x18);
    uVar7 = *(uint *)(iVar4 + 0x10) >> 10 | *(uint *)(iVar4 + 0x14) << 0x16;
    uVar14 = *(uint *)(iVar4 + 0x1c);
    uVar9 = *(uint *)(param_2 + 0xf0) >> 10 | *(int *)(param_2 + 0xf4) << 0x16;
    uVar10 = uStack_50 >> 10 | uVar14 << 0x16;
    lVar2 = (ulonglong)uVar9 * (ulonglong)uVar10;
    lVar3 = (ulonglong)uVar7 * (ulonglong)uVar13;
    if (-1 < (int)((((int)((ulonglong)lVar3 >> 0x20) +
                    uVar13 * (*(uint *)(iVar4 + 0x14) >> 10) + uVar7 * (uVar5 >> 10)) -
                   ((int)((ulonglong)lVar2 >> 0x20) +
                   uVar10 * (*(int *)(param_2 + 0xf4) >> 10) + uVar9 * (uVar14 >> 10))) -
                  (uint)((uint)lVar3 < (uint)lVar2))) goto LAB_c04398a4;
    if ((*(int *)(param_2 + 0xd4) != *(int *)(param_2 + 0xdc) ||
         *(int *)(param_2 + 0xd0) != *(int *)(param_2 + 0xd8)) && (*(int *)(param_2 + 0x108) == 0))
    {
      lVar2 = (ulonglong)*(uint *)(param_2 + 0xe8) * (ulonglong)uVar8;
      uVar5 = (int)((ulonglong)lVar2 >> 0x20) +
              *(uint *)(param_2 + 0xe8) * uVar5 + uVar8 * *(int *)(param_2 + 0xec);
      *(uint *)(param_2 + 0xf0) = (uint)lVar2 >> 0x14 | uVar5 * 0x1000;
      *(uint *)(param_2 + 0xf4) = uVar5 >> 0x14;
      goto LAB_c04398a4;
    }
  }
  *(uint *)(param_2 + 0xf8) = uStack_50;
  *(uint *)(param_2 + 0xfc) = uVar14;
  uVar11 = *(undefined4 *)(iVar4 + 0x14);
  *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(param_2 + 0xf4) = uVar11;
LAB_c04398a4:
  DAT_c0809c94 = iVar12;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  DAT_c0809c90 = iVar12;
                    /* WARNING: Read-only address (ram,0xc0809c90) is written */
  rb_insert_color(iVar12,&DAT_c0809c90);
  if (-1 < *(int *)(param_2 + 0x18)) {
    warn_slowpath_null("kernel/sched/deadline.c",0x3b3);
  }
  DAT_c0809c98 = DAT_c0809c98 + 1;
                    /* WARNING: Read-only address (ram,0xc0809c90) is written */
  DAT_c0809868 = DAT_c0809868 + 1;
  return;
}
