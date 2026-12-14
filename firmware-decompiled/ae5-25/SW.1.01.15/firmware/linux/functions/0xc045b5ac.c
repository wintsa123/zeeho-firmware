// 功能：写 cgroup.freezer 回调：strim 后比较 THAWED/FROZEN，加 freezer_mutex 并从传入 cgroup 的 css 开始遍历后代 css，按父状态继承后调用 freezer_apply_state（含父 css 冻结态传播）。
// 名称：freezer_write
// 地址：0xc045b5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b614) */
/* WARNING: Removing unreachable block (ram,0xc045b5f6) */
/* WARNING: Removing unreachable block (ram,0xc045b628) */

undefined4 freezer_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;

  __s1 = (char *)strim(param_2);
  iVar2 = strcmp(__s1,"THAWED");
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    iVar2 = strcmp(__s1,"FROZEN");
    if (iVar2 != 0) {
      return 0xffffffea;
    }
    uVar6 = 1;
  }
  iVar3 = of_css(param_1);
  mutex_lock(&DAT_c0817704);
  iVar2 = css_next_descendant_pre(0,iVar3);
  do {
    if (iVar2 == 0) {
      mutex_unlock(&DAT_c0817704);
      return param_3;
    }
    iVar4 = *(int *)(iVar2 + 0x24);
    if (*(int *)(iVar2 + 0x3c) << 0x1f < 0) {
joined_r0xc045b68e:
      if (iVar3 == iVar2) {
        freezer_apply_state(iVar3,uVar6,2);
      }
      else {
        freezer_apply_state(iVar2,(*(uint *)(iVar4 + 0x68) & 6) != 0,4);
      }
      if (-1 < *(int *)(iVar2 + 0x3c) << 0x1f) {
        piVar5 = *(int **)(iVar2 + 0xc);
        if (((uint)piVar5 & 3) == 0) {
          disableIRQinterrupts();
          *piVar5 = *piVar5 + -1;
        }
        else {
          piVar5 = (int *)(iVar2 + 8);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            (**(code **)(iVar2 + 0x10))();
          }
        }
      }
    }
    else {
      piVar5 = *(int **)(iVar2 + 0xc);
      if (((uint)piVar5 & 3) == 0) {
        disableIRQinterrupts();
        *piVar5 = *piVar5 + 1;
        goto joined_r0xc045b68e;
      }
      if ((*(uint *)(iVar2 + 0xc) & 2) == 0) {
        piVar5 = (int *)(iVar2 + 8);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar7 = *piVar5;
          if (iVar7 == 0) goto LAB_c045b6f2;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar7 + 1;
LAB_c045b6f2:
        if (iVar7 != 0) goto joined_r0xc045b68e;
      }
    }
    iVar2 = css_next_descendant_pre(iVar2,iVar3);
  } while( true );
}
