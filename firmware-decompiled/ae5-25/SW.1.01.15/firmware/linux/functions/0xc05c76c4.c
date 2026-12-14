// 功能：usbfs mmap：统计内存、分配 coherent 缓冲区并建立缓存对象、remap_pfn_range 映射给用户态，失败时回滚释放。
// 名称：usbdev_mmap
// 地址：0xc05c76c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbdev_mmap(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  int aiStack_2c [2];

  iVar8 = *(int *)(param_1 + 0x78);
  iVar7 = param_2[1] - *param_2;
  uVar9 = iVar7 + 0x24;
  iVar2 = usbfs_increase_memory_usage(uVar9,0);
  if (iVar2 == 0) {
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar3 != (int *)0x0) {
      iVar2 = usb_alloc_coherent(*(undefined4 *)(iVar8 + 8),iVar7,0x24202c0,aiStack_2c);
      if (iVar2 != 0) {
        if (iVar7 != 0) {
          __memzero(iVar2,iVar7);
        }
        iVar5 = *param_2;
        piVar3[4] = iVar7;
        piVar3[5] = iVar2;
        piVar3[6] = aiStack_2c[0];
        piVar3[2] = 1;
        iVar4 = param_2[9];
        piVar3[8] = iVar8;
        *piVar3 = (int)piVar3;
        piVar3[1] = (int)piVar3;
        piVar3[7] = iVar5;
        iVar2 = remap_pfn_range(param_2,iVar5,iVar2 + 0x81000000U >> 0xc,iVar7,iVar4);
        if (iVar2 < 0) {
          dec_usb_memory_use_count(piVar3,piVar3 + 2);
          return -0xb;
        }
        param_2[0x15] = (int)piVar3;
        param_2[10] = param_2[10] | 0x4044000;
        param_2[0x12] = (int)&DAT_c0825990;
        disableIRQinterrupts();
        piVar6 = *(int **)(iVar8 + 0x24);
        *(int **)(iVar8 + 0x24) = piVar3;
        *piVar3 = iVar8 + 0x20;
        piVar3[1] = (int)piVar6;
        *piVar6 = (int)piVar3;
        return 0;
      }
      kfree(piVar3);
    }
    HintPreloadData(0xc084a500);
    do {
      ExclusiveAccess(0xc084a500);
      bVar10 = _DAT_c084a500 < uVar9;
      bVar1 = (bool)hasExclusiveAccess(0xc084a500);
    } while (!bVar1);
    iVar2 = -0xc;
    _DAT_c084a500 = _DAT_c084a500 - uVar9;
    _DAT_c084a504 = _DAT_c084a504 - (uint)bVar10;
  }
  return iVar2;
}
