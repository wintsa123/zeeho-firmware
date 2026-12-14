// 功能：拆分 VMA 内部实现：分配新 VMA 并复制字段，按 addr 调整两段 vm_start/vm_end/vm_pgoff，处理 anon_vma_clone、文件 i_mmap 链接与 mm 统计，返回 0 或 -ENOMEM。
// 名称：__split_vma.constprop.0
// 地址：0xc047e734
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __split_vma_constprop_0(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *__dest;
  int *piVar3;
  code *pcVar4;

  if (((param_1[0x12] == 0) || (pcVar4 = *(code **)(param_1[0x12] + 8), pcVar4 == (code *)0x0)) ||
     (iVar2 = (*pcVar4)(), iVar2 == 0)) {
    __dest = (int *)kmem_cache_alloc(_DAT_c0837b98,0x24000c0);
    if (__dest == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      mmiocpy(__dest,param_1,0x58);
      __dest[0xf] = (int)(__dest + 0xf);
      __dest[0x10] = (int)(__dest + 0xf);
      if (param_3 == 0) {
        iVar2 = *param_1;
        *__dest = param_2;
        __dest[0x13] = __dest[0x13] + ((uint)(param_2 - iVar2) >> 0xc);
      }
      else {
        __dest[1] = param_2;
      }
      iVar2 = anon_vma_clone(__dest,param_1);
      if (iVar2 == 0) {
        if (__dest[0x14] != 0) {
          piVar3 = (int *)(__dest[0x14] + 0x18);
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
        }
        if (((undefined4 *)__dest[0x12] != (undefined4 *)0x0) &&
           (pcVar4 = *(code **)__dest[0x12], pcVar4 != (code *)0x0)) {
          (*pcVar4)(__dest);
        }
        if (param_3 == 0) {
          iVar2 = __vma_adjust(param_1,*param_1,param_2,param_1[0x13],__dest,0);
        }
        else {
          iVar2 = __vma_adjust(param_1,param_2,param_1[1],
                               param_1[0x13] + ((uint)(param_2 - *__dest) >> 0xc),__dest,0);
        }
        if (iVar2 == 0) {
          return 0;
        }
        if ((__dest[0x12] != 0) && (pcVar4 = *(code **)(__dest[0x12] + 4), pcVar4 != (code *)0x0)) {
          (*pcVar4)(__dest);
        }
        if (__dest[0x14] != 0) {
          fput();
        }
        unlink_anon_vmas(__dest);
      }
      kmem_cache_free(_DAT_c0837b98,__dest);
    }
  }
  return iVar2;
}
