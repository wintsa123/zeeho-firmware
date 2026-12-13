// 功能：功能未能确认；可见对 mutex_lock、__task_pid_nr_ns 的调用。
// 名称：gckOS_LockPages
// 地址：0xc056cdc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckOS_LockPages(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                   undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;

  if (param_2 == 0 || (param_6 == (undefined4 *)0x0 || param_5 == (int *)0x0)) {
    iVar6 = -1;
  }
  else {
    iVar6 = *(int *)(param_2 + 0x2c);
    if (*(int *)(param_1 + 8) != 0) {
      mutex_lock();
    }
    iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)&iStack_38 & 0xffffe000) + 0xc),4,0);
    for (piVar4 = *(int **)(param_2 + 0x20); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
      if (iVar1 == *piVar4) {
        iVar1 = piVar4[1];
        if (iVar1 == 0) goto LAB_c056cede;
        goto LAB_c056ce22;
      }
    }
    iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)&iStack_38 & 0xffffe000) + 0xc),4,0);
    piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
    if (piVar4 == (int *)0x0) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar6 = -3;
      }
      else {
        iVar6 = -3;
        mutex_unlock();
      }
    }
    else {
      iVar3 = *(int *)(param_2 + 0x20);
      *piVar4 = iVar1;
      piVar4[4] = iVar3;
      *(int **)(param_2 + 0x20) = piVar4;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
LAB_c056cede:
      iVar6 = (**(code **)(*(int *)(iVar6 + 8) + 8))(iVar6,param_2,piVar4,param_4);
      if (iVar6 < 0) {
        if (*(int *)(param_1 + 8) != 0) {
          mutex_unlock();
        }
      }
      else {
        iVar1 = piVar4[1];
LAB_c056ce22:
        piVar4[2] = piVar4[2] + 1;
        *param_5 = iVar1;
        *param_6 = *(undefined4 *)(param_2 + 0xc);
        if (*(int *)(param_1 + 8) != 0) {
          mutex_unlock();
        }
        uVar2 = __task_pid_nr_ns(*(undefined4 *)(((uint)&iStack_38 & 0xffffe000) + 0xc),4,0);
        iStack_38 = piVar4[1];
        iStack_34 = *(int *)(param_2 + 0xc) * 0x1000;
        if (iStack_38 == 0 || iStack_34 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x10);
          if ((iVar6 == 0) ||
             (pcVar5 = *(code **)(*(int *)(iVar6 + 8) + 0x34), pcVar5 == (code *)0x0)) {
            v7_dma_flush_range(iStack_38,iStack_38 + iStack_34);
            return 0;
          }
          uStack_30 = 3;
          (*pcVar5)(iVar6,uVar2,param_2,0xffffffff);
          iVar6 = 0;
        }
      }
    }
  }
  return iVar6;
}
