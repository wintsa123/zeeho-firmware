// 功能：css 延迟释放工作回调：调用子系统的 css_free 回调，释放 percpu_ref、从 cgroup idr 移除并释放关联 kernfs 节点，若为 root css 还处理 rebind/销毁根，最后 kfree css。
// 名称：css_free_work_fn
// 地址：0xc0459994
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0459a84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void css_free_work_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  char cVar15;
  byte in_Q;

  iVar11 = *(int *)(param_1 + -0x54);
  iVar13 = *(int *)(param_1 + -0x50);
  cVar15 = SBORROW4(param_1,0x4c);
  percpu_ref_exit(param_1 + -0x4c);
  if (iVar13 != 0) {
    uVar14 = *(undefined4 *)(param_1 + -0x1c);
    iVar10 = *(int *)(param_1 + -0x30);
    (**(code **)(iVar13 + 0x10))(param_1 + -0x54);
    cgroup_idr_remove(iVar13 + 0x54,uVar14);
    iVar13 = extraout_r1;
    if (-1 < *(int *)(iVar11 + 0x3c) << 0x1f) {
      piVar8 = *(int **)(iVar11 + 0xc);
      if (((uint)piVar8 & 3) == 0) {
        iVar13 = (uint)(byte)((((uint)piVar8 & 4) != 0) << 2 | 8U | cVar15 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *piVar8 = *piVar8 + -1;
      }
      else {
        piVar8 = (int *)(iVar11 + 8);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar9 = *piVar8;
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = iVar9 + -1;
        if (iVar9 + -1 == 0) {
          (**(code **)(iVar11 + 0x10))();
          iVar13 = extraout_r1_01;
        }
      }
    }
    if ((iVar10 != 0) && (-1 < *(int *)(iVar10 + 0x3c) << 0x1f)) {
      piVar8 = *(int **)(iVar10 + 0xc);
      if (((uint)piVar8 & 3) == 0) {
        disableIRQinterrupts();
        *piVar8 = *piVar8 + -1;
      }
      else {
        piVar8 = (int *)(iVar10 + 8);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar11 = *piVar8;
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = iVar11 + -1;
        if (iVar11 + -1 == 0) {
          (**(code **)(iVar10 + 0x10))(piVar8,iVar13,0,*(code **)(iVar10 + 0x10),param_4);
        }
      }
    }
    return;
  }
  piVar8 = (int *)(*(int *)(iVar11 + 0xa8) + 300);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    bVar2 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar2);
  *piVar8 = *piVar8 + -1;
  mutex_lock(iVar11 + 0xf4);
  piVar8 = (int *)(iVar11 + 0xec);
  piVar3 = (undefined4 *)*piVar8;
  piVar4 = *(int **)*piVar8;
  while (piVar8 != piVar3) {
    mod_delayed_work_on(1,_DAT_c0840ea8,piVar3 + 3,0);
    piVar3 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  mutex_unlock(iVar11 + 0xf4);
  flush_workqueue(_DAT_c0840ea8);
  if (piVar8 == *(int **)(iVar11 + 0xec)) {
    cancel_work_sync(iVar11 + 0x108);
    iVar13 = *(int *)(iVar11 + 0x24);
    if (iVar13 != 0) {
      iVar10 = extraout_r1_00;
      if (-1 < *(int *)(iVar13 + 0x3c) << 0x1f) {
        piVar8 = *(int **)(iVar13 + 0xc);
        if (((uint)piVar8 & 3) == 0) {
          iVar10 = (uint)(byte)((((uint)piVar8 & 4) != 0) << 2 | 8U | in_Q) << 0x1b;
          disableIRQinterrupts();
          *piVar8 = *piVar8 + -1;
        }
        else {
          piVar8 = (int *)(iVar13 + 8);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            iVar9 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar9 + -1;
          iVar10 = 0;
          if (iVar9 + -1 == 0) {
            (**(code **)(iVar13 + 0x10))();
            iVar10 = extraout_r1_02;
          }
        }
      }
      kernfs_put(*(undefined4 *)(iVar11 + 0x78),iVar10);
      kfree(iVar11);
      return;
    }
    puVar12 = *(undefined4 **)(iVar11 + 0xa8);
    cgroup_lock_and_drain_offline(0xc0841118);
    if ((puVar12[0x4b] == 0) && (puVar12 + 0x10 == (undefined4 *)puVar12[0x10])) {
      iVar11 = rebind_subsystems(&DAT_c0841108,*(undefined2 *)(puVar12 + 1));
      if (iVar11 != 0) {
        warn_slowpath_null("kernel/cgroup.c",0x4a6);
      }
      disableIRQinterrupts();
      puVar6 = (undefined4 *)puVar12[0x2f];
      puVar5 = (undefined4 *)*puVar6;
      while (puVar12 + 0x2f != puVar6) {
        puVar7 = (undefined4 *)puVar6[1];
        puVar5[1] = puVar7;
        *puVar7 = puVar5;
        iVar11 = puVar6[2];
        piVar8 = (int *)puVar6[3];
        *puVar6 = 0x100;
        puVar6[1] = 0x200;
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        puVar6[2] = 0x100;
        puVar6[3] = 0x200;
        kfree();
        puVar6 = puVar5;
        puVar5 = (undefined4 *)*puVar5;
      }
      enableIRQinterrupts();
      if (puVar12 + 0x4c != (undefined4 *)puVar12[0x4c]) {
        piVar8 = (int *)puVar12[0x4d];
        iVar11 = puVar12[0x4c];
        *(int **)(iVar11 + 4) = piVar8;
        _DAT_c08410ac = _DAT_c08410ac + -1;
        *piVar8 = iVar11;
        puVar12[0x4c] = 0x100;
        puVar12[0x4d] = 0x200;
      }
      idr_remove(0xc08410b0,puVar12[2]);
      mutex_unlock(&DAT_c08175d8);
      kernfs_destroy_root(*puVar12);
      if (puVar12 == (undefined4 *)0x0) {
        return;
      }
      idr_destroy(puVar12 + 0x4f);
      kfree(puVar12);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0459bd2);
  (*pcVar1)();
}
