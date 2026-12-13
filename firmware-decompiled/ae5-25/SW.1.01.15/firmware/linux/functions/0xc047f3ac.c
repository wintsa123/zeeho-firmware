// 功能：复制 vma。
// 名称：copy_vma
// 地址：0xc047f3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * copy_vma(int *param_1,uint param_2,int param_3,uint param_4,undefined1 *param_5)

{
  bool bVar1;
  uint *puVar2;
  uint *__dest;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint *__src;
  uint uVar10;
  uint uStack_38;
  int *piStack_2c;

  __src = (uint *)*param_1;
  uVar10 = __src[8];
  uStack_38 = param_4;
  if ((__src[0x12] == 0) && (__src[0x11] == 0)) {
    uStack_38 = param_2 >> 0xc;
  }
  iVar8 = *(int *)(uVar10 + 4);
  uVar6 = param_2 + param_3;
  if (iVar8 == 0) {
    piStack_2c = (int *)(uVar10 + 4);
    iVar9 = iVar8;
  }
  else {
    iVar9 = 0;
    while( true ) {
      piStack_2c = (int *)(iVar8 + 4);
      if (param_2 < *(uint *)(iVar8 + -0xc)) {
        piStack_2c = (int *)(iVar8 + 8);
        if (*(uint *)(iVar8 + -0x10) < uVar6) {
          return (uint *)0x0;
        }
        iVar3 = *piStack_2c;
      }
      else {
        iVar3 = *piStack_2c;
        iVar9 = iVar8;
      }
      if (iVar3 == 0) break;
      iVar8 = iVar3;
    }
    if (iVar9 != 0) {
      iVar9 = iVar9 + -0x10;
    }
  }
  uVar4 = *__src;
  puVar2 = (uint *)vma_merge(uVar10,iVar9,param_2,uVar6,__src[10],__src[0x11],__src[0x14],uStack_38,
                             0);
  if (puVar2 == (uint *)0x0) {
    __dest = (uint *)kmem_cache_alloc(_DAT_c0837b98,0x24000c0);
    if (__dest == (uint *)0x0) {
      return (uint *)0x0;
    }
    mmiocpy(__dest,__src,0x58);
    *__dest = param_2;
    __dest[1] = uVar6;
    __dest[0x13] = uStack_38;
    __dest[0xf] = (uint)(__dest + 0xf);
    __dest[0x10] = (uint)(__dest + 0xf);
    iVar3 = anon_vma_clone(__dest,__src);
    if (iVar3 == 0) {
      if (__dest[0x14] != 0) {
        piVar5 = (int *)(__dest[0x14] + 0x18);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
      }
      if (((undefined4 *)__dest[0x12] != (undefined4 *)0x0) &&
         (pcVar7 = *(code **)__dest[0x12], pcVar7 != (code *)0x0)) {
        (*pcVar7)(__dest);
      }
      vma_link(uVar10,__dest,iVar9,piStack_2c,iVar8);
      *param_5 = 0;
      return __dest;
    }
    kmem_cache_free(_DAT_c0837b98,__dest);
  }
  else {
    if ((*puVar2 <= uVar4) && (uVar4 < puVar2[1])) {
      *param_1 = (int)puVar2;
      __src = puVar2;
    }
    *param_5 = puVar2[0x13] <= __src[0x13];
  }
  return puVar2;
}
