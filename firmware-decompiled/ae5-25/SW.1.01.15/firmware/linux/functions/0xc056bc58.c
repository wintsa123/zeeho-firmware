// 功能：功能未能确认；可见对 kmem_cache_alloc、mutex_lock 的调用。
// 名称：gckOS_AllocateNonPagedMemory
// 地址：0xc056bc58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gckOS_AllocateNonPagedMemory
          (int param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  uint *puStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;

  if ((param_3 == (uint *)0x0) ||
     (*param_3 == 0 || (param_4 == (undefined4 *)0x0 || param_5 == (undefined4 *)0x0))) {
    return 0xffffffff;
  }
  uVar12 = *param_3 + 0xfff;
  iStack_40 = param_2;
  puStack_34 = param_3;
  puStack_30 = param_4;
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24082c0);
  uVar13 = uVar12 >> 0xc;
  uVar12 = uVar12 & 0xfffff000;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffd;
  }
  iVar2 = *(int *)(param_1 + 8);
  puVar1[3] = uVar13;
  puVar1[4] = 0;
  if (iVar2 == 0) {
    uVar6 = uVar13;
  }
  else {
    mutex_lock();
    uVar6 = puVar1[3];
  }
  iStack_3c = uVar6 * 0x1000;
  uStack_38 = iStack_3c - 1U >> 0xc;
  iVar2 = __alloc_pages_nodemask(0x24002c0,0x20 - LZCOUNT(uStack_38),&DAT_c0834478,0);
  if (iVar2 != 0) {
    puVar1[1] = iVar2;
    iVar7 = iVar2 - _DAT_c08424f8;
    puVar1[5] = 1;
    piStack_2c = &DAT_c0803a80;
    puStack_44 = (undefined1 *)_CreateKernelVirtualMapping(puVar1);
    iVar7 = (iVar7 >> 5) * 0x1000;
    puVar1[2] = iVar7 + 0x7f000000;
    puVar1[7] = iVar7;
    if (puStack_44 != (undefined1 *)0x0) {
      if (uVar13 != 0) {
        puVar8 = puStack_44;
        do {
          *puVar8 = 0;
          puVar8 = puVar8 + 0x1000;
        } while (puStack_44 + uVar13 * 0x1000 != puVar8);
      }
      arm_dma_sync_single_for_device
                (0,(*piStack_2c + (iVar2 - _DAT_c08424f8 >> 5)) * 0x1000,uVar12,2);
      if (0 < iStack_3c) {
        uVar13 = iVar7 + 0xbf000000;
        do {
          iVar2 = (uVar13 >> 0xc) * 0x20;
          disableIRQinterrupts();
          *(uint *)(_DAT_c08424f8 + iVar2) = *(uint *)(_DAT_c08424f8 + iVar2) | 0x400;
          uVar13 = uVar13 + 0x1000;
        } while (iVar7 + 0x7f000000 + uStack_38 * 0x1000 + 0x40001000 != uVar13);
      }
      *puVar1 = puStack_44;
      if (iStack_40 == 0) {
        *param_5 = puStack_44;
LAB_c056bdb6:
        if (*(int *)(param_1 + 0x10) == 0) {
          *(undefined4 **)(param_1 + 0x10) = puVar1;
          *(undefined4 **)(param_1 + 0x14) = puVar1;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x14);
          puVar1[9] = iVar2;
          *(undefined4 **)(iVar2 + 0x28) = puVar1;
          *(undefined4 **)(param_1 + 0x14) = puVar1;
        }
        if (*(int *)(param_1 + 8) != 0) {
          mutex_unlock();
        }
        *puStack_34 = uVar12;
        *puStack_30 = puVar1;
        return 0;
      }
      uVar3 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_50 & 0xffffe000) + 0xc),4,0);
      puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
      if (puVar4 != (undefined4 *)0x0) {
        iVar2 = puVar1[3];
        puVar4[4] = puVar1[8];
        *puVar4 = uVar3;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar1[8] = puVar4;
        uStack_50 = 1;
        uStack_4c = 0;
        uVar13 = vm_mmap(0,0,iVar2 << 0xc,3);
        puVar4[1] = uVar13;
        if (uVar13 < 0xfffff001) {
          down_write(*(int *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x178) + 0x38);
          iVar2 = find_vma(*(undefined4 *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x178),
                           puVar4[1]);
          puVar4[3] = iVar2;
          if (iVar2 != 0) {
            *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xffffffc3 | 4;
            *(uint *)(puVar4[3] + 0x28) = *(uint *)(puVar4[3] + 0x28) | 0x4064000;
            *(undefined4 *)(puVar4[3] + 0x4c) = 0;
            puVar5 = (undefined4 *)puVar4[3];
            uStack_50 = puVar5[9];
            iVar2 = remap_pfn_range(puVar5,*puVar5,(uint)puVar1[7] >> 0xc,puVar1[3] << 0xc);
            if (iVar2 == 0) {
              up_write(*(int *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x178) + 0x38);
              *param_5 = puVar4[1];
              goto LAB_c056bdb6;
            }
          }
          uVar3 = 0xfffffff0;
          up_write(*(int *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x178) + 0x38);
        }
        else {
          puVar4[1] = 0;
          uVar3 = 0xfffffffd;
        }
        puVar5 = (undefined4 *)puVar1[8];
        if (puVar4 == (undefined4 *)puVar1[8]) {
          puVar1[8] = puVar4[4];
        }
        else {
          do {
            puVar10 = puVar5;
            puVar5 = (undefined4 *)puVar10[4];
          } while (puVar4 != puVar5);
          puVar10[4] = puVar4[4];
        }
        kfree(puVar4);
        goto LAB_c056bdee;
      }
    }
  }
  uVar3 = 0xfffffffd;
LAB_c056bdee:
  iVar7 = puVar1[8];
  iVar2 = iVar7;
  if (iVar7 != 0) {
    while( true ) {
      iVar11 = *(int *)(iVar2 + 0x10);
      if (iVar2 == iVar7) {
        puVar1[8] = iVar11;
      }
      else {
        do {
          iVar9 = iVar7;
          iVar7 = *(int *)(iVar9 + 0x10);
        } while (iVar2 != iVar7);
        *(int *)(iVar9 + 0x10) = iVar11;
      }
      kfree();
      if (iVar11 == 0) break;
      iVar7 = puVar1[8];
      iVar2 = iVar11;
    }
  }
  kfree(puVar1);
  if (*(int *)(param_1 + 8) == 0) {
    return uVar3;
  }
  mutex_unlock();
  return uVar3;
}
