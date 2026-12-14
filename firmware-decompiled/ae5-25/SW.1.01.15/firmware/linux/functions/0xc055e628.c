// 功能：向控制台 unimap 插入 Unicode 成对映射：必要时分配 unimapdesc，按页/行插入 (unicode, fontpos) 子表项。
// 名称：con_insert_unipair
// 地址：0xc055e628
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 con_insert_unipair(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__s;
  uint uVar4;

  iVar2 = *(int *)(param_1 + (param_2 >> 0xb) * 4);
  if (iVar2 == 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
    *(int *)(param_1 + (param_2 >> 0xb) * 4) = iVar2;
    puVar3 = (undefined4 *)(iVar2 + -4);
    if (iVar2 != 0) {
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
      } while (puVar3 != (undefined4 *)(iVar2 + 0x7c));
      uVar4 = (param_2 & 0x7ff) >> 6;
      __s = *(void **)(iVar2 + uVar4 * 4);
      goto joined_r0xc055e69a;
    }
LAB_c055e6c6:
    uVar1 = 0xfffffff4;
  }
  else {
    uVar4 = (param_2 & 0x7ff) >> 6;
    __s = *(void **)(iVar2 + uVar4 * 4);
joined_r0xc055e69a:
    if (__s == (void *)0x0) {
      __s = (void *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
      *(void **)(iVar2 + uVar4 * 4) = __s;
      if (__s == (void *)0x0) goto LAB_c055e6c6;
      mmioset(__s,0xff,0x80);
    }
    uVar1 = 0;
    *(short *)((int)__s + (param_2 & 0x3f) * 2) = (short)param_3;
    *(uint *)(param_1 + 0x84) = param_2 + param_3 * 0x100000 + *(int *)(param_1 + 0x84);
  }
  return uVar1;
}
