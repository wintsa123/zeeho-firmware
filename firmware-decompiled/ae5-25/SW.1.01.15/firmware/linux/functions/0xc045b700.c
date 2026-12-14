// 功能：读 cgroup.freezer 状态：遍历 css 子树判断是否存在正在冻结/已冻结任务，据此输出 FROZEN、FREEZING 或 THAWED 字符串并换行。
// 名称：freezer_read
// 地址：0xc045b700
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b73e) */
/* WARNING: Removing unreachable block (ram,0xc045b7f2) */
/* WARNING: Removing unreachable block (ram,0xc045b75a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 freezer_read(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 auStack_48 [44];

  iVar2 = of_css(*(undefined4 *)(param_1 + 0x48));
  mutex_lock(&DAT_c0817704);
  iVar3 = css_next_descendant_post(0,iVar2);
  if (iVar3 != 0) {
    do {
      if (*(int *)(iVar3 + 0x3c) << 0x1f < 0) {
LAB_c045b738:
        if (((*(uint *)(iVar3 + 0x68) & 6) != 0) && ((*(uint *)(iVar3 + 0x68) & 8) == 0)) {
          iVar4 = 0;
LAB_c045b766:
          iVar4 = css_next_child(iVar4,iVar3);
          if (iVar4 != 0) goto code_r0xc045b75c;
          css_task_iter_start(iVar3,auStack_48);
          while (iVar4 = css_task_iter_next(auStack_48), iVar4 != 0) {
            while (((_DAT_c083fdc0 != 0 && (iVar5 = freezing_slow_path(), iVar5 != 0)) &&
                   (-1 < *(int *)(iVar4 + 0xc) << 0xf))) {
              if (-1 < *(int *)(iVar4 + 0xc) << 1) goto LAB_c045b7b2;
              iVar4 = css_task_iter_next(auStack_48);
              if (iVar4 == 0) goto LAB_c045b7aa;
            }
          }
LAB_c045b7aa:
          *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0x68) | 8;
LAB_c045b7b2:
          css_task_iter_end(auStack_48);
        }
LAB_c045b7b8:
        if (-1 < *(int *)(iVar3 + 0x3c) << 0x1f) {
          piVar7 = *(int **)(iVar3 + 0xc);
          if (((uint)piVar7 & 3) == 0) {
            disableIRQinterrupts();
            *piVar7 = *piVar7 + -1;
          }
          else {
            piVar7 = (int *)(iVar3 + 8);
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              iVar4 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              (**(code **)(iVar3 + 0x10))();
            }
          }
        }
      }
      else {
        piVar7 = *(int **)(iVar3 + 0xc);
        if (((uint)piVar7 & 3) == 0) {
          disableIRQinterrupts();
          *piVar7 = *piVar7 + 1;
          goto LAB_c045b738;
        }
        if ((*(uint *)(iVar3 + 0xc) & 2) == 0) {
          piVar7 = (int *)(iVar3 + 8);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            iVar4 = *piVar7;
            if (iVar4 == 0) goto LAB_c045b89a;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar4 + 1;
LAB_c045b89a:
          if (iVar4 != 0) goto LAB_c045b738;
        }
      }
      iVar3 = css_next_descendant_post(iVar3,iVar2);
    } while (iVar3 != 0);
  }
  mutex_unlock(&DAT_c0817704);
  if ((int)(*(uint *)(iVar2 + 0x68) << 0x1c) < 0) {
    pcVar6 = "FROZEN";
  }
  else {
    pcVar6 = "THAWED";
    if ((*(uint *)(iVar2 + 0x68) & 6) != 0) {
      pcVar6 = "FREEZING";
    }
  }
  seq_puts(param_1,pcVar6);
  seq_putc(param_1,10);
  return 0;
code_r0xc045b75c:
  if ((*(uint *)(iVar4 + 0x68) & 9) == 1) goto LAB_c045b7b8;
  goto LAB_c045b766;
}
