// 功能：为 vmalloc 分配 vmap_area：校验 size/align，调用 alloc_vmap_area 在 vmap 空间选址，初始化 vm_struct 及 flags/node，返回 vm_struct 或 NULL。
// 名称：__get_vm_area_node
// 地址：0xc0483600
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __get_vm_area_node(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                      undefined4 param_6,uint param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint auStack_28 [3];

  if ((*(uint *)(((uint)auStack_28 & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04836d4);
    (*pcVar1)();
  }
  uVar6 = param_1 + 0xfffU & 0xfffff000;
  if (uVar6 != 0) {
    if (param_3 << 0x1f < 0) {
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar7 = 0x1f - LZCOUNT(uVar6);
      }
      else {
        uVar7 = 0x20 - LZCOUNT(uVar6);
      }
      if ((int)uVar7 < 0xc) {
        uVar7 = 0xc;
      }
      if (0x17 < (int)uVar7) {
        uVar7 = 0x18;
      }
      param_2 = 1 << (uVar7 & 0xff);
    }
    iVar2 = kmem_cache_alloc(_DAT_c08424ac,param_7 & 0x2493ee0 | 0x8000);
    if (iVar2 != 0) {
      if (-1 < param_3 << 0x19) {
        uVar6 = uVar6 + 0x1000;
      }
      auStack_28[0] = param_7;
      piVar3 = (int *)alloc_vmap_area_constprop_0(uVar6,param_2,param_4,param_5);
      if (piVar3 < (int *)0xfffff001) {
        *(int *)(iVar2 + 0xc) = param_3;
        *(int *)(iVar2 + 4) = *piVar3;
        iVar4 = *piVar3;
        iVar5 = piVar3[1];
        *(undefined4 *)(iVar2 + 0x1c) = param_8;
        *(int *)(iVar2 + 8) = iVar5 - iVar4;
        piVar3[9] = iVar2;
        piVar3[2] = piVar3[2] | 4;
        iVar4 = iVar2;
      }
      else {
        iVar4 = 0;
        kfree(iVar2);
      }
      return iVar4;
    }
  }
  return 0;
}
