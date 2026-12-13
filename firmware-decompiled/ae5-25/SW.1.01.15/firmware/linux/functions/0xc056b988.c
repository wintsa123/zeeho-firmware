// 功能：功能未能确认；可见对 mutex_lock、__task_pid_nr_ns 的调用。
// 名称：gckOS_MapMemory
// 地址：0xc056b988
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_MapMemory(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_2 == 0 || (param_4 == (int *)0x0 || param_3 == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) != 0) {
    mutex_lock();
  }
  iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_28 & 0xffffe000) + 0xc),4,0);
  for (piVar5 = *(int **)(param_2 + 0x20); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[4]) {
    if (iVar1 == *piVar5) {
      if (piVar5[1] == 0) goto LAB_c056ba34;
      goto LAB_c056b9dc;
    }
  }
  iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_28 & 0xffffe000) + 0xc),4,0);
  piVar5 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
  if (piVar5 != (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0x20);
    *piVar5 = iVar1;
    piVar5[4] = iVar4;
    *(int **)(param_2 + 0x20) = piVar5;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar5[3] = 0;
LAB_c056ba34:
    uStack_24 = 0;
    uStack_28 = 1;
    uVar2 = vm_mmap(0,0,*(int *)(param_2 + 0xc) << 0xc,3);
    piVar5[1] = uVar2;
    if (uVar2 < 0xfffff001) {
      down_write(*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38);
      iVar1 = find_vma(*(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x178),
                       piVar5[1]);
      piVar5[3] = iVar1;
      if (iVar1 == 0) {
        piVar5[1] = 0;
        up_write(*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38);
        iVar1 = *(int *)(param_1 + 8);
      }
      else {
        *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xffffffc3 | 4;
        *(uint *)(piVar5[3] + 0x28) = *(uint *)(piVar5[3] + 0x28) | 0x4064000;
        *(undefined4 *)(piVar5[3] + 0x4c) = 0;
        puVar3 = (undefined4 *)piVar5[3];
        uStack_28 = puVar3[9];
        iVar1 = remap_pfn_range(puVar3,*puVar3,*(uint *)(param_2 + 0x1c) >> 0xc,
                                *(int *)(param_2 + 0xc) << 0xc);
        iVar4 = *(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38;
        if (-1 < iVar1) {
          up_write(iVar4);
LAB_c056b9dc:
          if (*(int *)(param_1 + 8) != 0) {
            mutex_unlock();
          }
          *param_4 = piVar5[1];
          return 0;
        }
        up_write(iVar4);
        piVar5[1] = 0;
        iVar1 = *(int *)(param_1 + 8);
      }
      if (iVar1 != 0) {
        mutex_unlock();
      }
      return 0xfffffff0;
    }
    piVar5[1] = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    mutex_unlock();
  }
  return 0xfffffffd;
}
